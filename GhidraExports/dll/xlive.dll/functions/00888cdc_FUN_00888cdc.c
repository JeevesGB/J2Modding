// FUN_00888cdc at 00888cdc

undefined4 __thiscall FUN_00888cdc(int param_1,int *param_2,undefined4 *param_3)

{
  if (*param_2 == 0x4b0) {
    FUN_00887f9c();
  }
  else if (*param_2 == 0x4b1) {
    *(undefined4 *)(param_1 + 0x2cec) = 1;
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x4b1);
    FUN_008888bc();
  }
  *param_3 = 1;
  return 0;
}

