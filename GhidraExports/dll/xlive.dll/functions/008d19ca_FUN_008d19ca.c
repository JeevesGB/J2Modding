// FUN_008d19ca at 008d19ca

undefined4 __thiscall FUN_008d19ca(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_3 = 1;
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (iVar1 == 1) {
    FUN_0087e109(0xfd);
    DAT_00a69890 = 2;
  }
  else {
    *(int *)(param_1 + 0xb94) = 0;
    FUN_008d197e();
    DAT_00a69890 = (-(uint)(*(int *)(param_1 + 0xb94) != 0) & 0xfffffffe) + 2;
  }
  return 0;
}

