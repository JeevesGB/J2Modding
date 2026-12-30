// FUN_008ac571 at 008ac571

void __thiscall FUN_008ac571(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xd64);
    *(undefined4 *)(param_1 + 0xd64) = 0;
    *(undefined4 *)(param_1 + 0xd60) = 0;
  }
  return;
}

