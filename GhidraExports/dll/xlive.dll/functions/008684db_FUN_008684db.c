// FUN_008684db at 008684db

uint FUN_008684db(int param_1,undefined4 *param_2)

{
  for (; (param_2 != (undefined4 *)0x0 && (param_2[1] != param_1)); param_2 = (undefined4 *)*param_2
      ) {
  }
  return -(uint)(param_2 != (undefined4 *)0x0) & (uint)(param_2 + 1);
}

