"""Run from the repository root with the original 1ST_READ.BIN available."""
import unittest

import gen_drv


class CallArguments(unittest.TestCase):
    def test_by_value_calls(self):
        for caller, callee, params in (
            ('FUN_8c094eee', 'FUN_8c09caa0', ('Stk2',)),
            ('FUN_8c0713e0', 'FUN_8c0437d6', ('int', 'int', 'Stk16', 'float')),
        ):
            with self.subTest(caller=caller, callee=callee):
                source, ctx = gen_drv.build(caller, 'int')
                self.assertIn(callee + '(', source)
                self.assertEqual(ctx.protos[callee], params)

    def test_partial_push(self):
        # One word is pushed, the other lives in the caller's frame.
        # Until both can be recovered, the lifter must refuse the short call.
        try:
            _, ctx = gen_drv.build('FUN_8c095fb0', 'int')
        except gen_drv.G.Skip as exc:
            self.assertIn('short call to FUN_8c073a42: 1 of 2 stack words', str(exc))
        else:
            self.assertEqual(ctx.protos['FUN_8c073a42'], ('int',) * 6)

    def test_direct_calls(self):
        # Counts from the original call sites, independent of the call mocks.
        for caller, callee, words in (
            ('FUN_8c09ba80', 'FUN_8c03f8a0', 7),
            ('FUN_8c070a9a', 'FUN_8c0a8f8c', 4),
            ('FUN_8c0e48c0', 'FUN_8c0de2ec', 1),
            ('FUN_8c0f571e', 'FUN_8c0de28c', 4),
        ):
            with self.subTest(caller=caller, callee=callee):
                source, ctx = gen_drv.build(caller, 'int')
                self.assertIn(callee + '(', source)
                params = tuple(t for t in ctx.protos[callee] if not t.startswith('->'))
                self.assertEqual(params, ('int',) * words)


if __name__ == '__main__':
    unittest.main(warnings=None)
