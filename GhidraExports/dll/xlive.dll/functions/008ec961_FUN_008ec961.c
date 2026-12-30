// FUN_008ec961 at 008ec961

void FUN_008ec961(undefined4 *param_1,undefined4 param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)param_1 + 6) = 8;
    *param_1 = param_2;
    *(undefined2 *)(param_1 + 1) = 1;
  }
  return;
}

