// FUN_00554117 at 00554117

int FUN_00554117(int param_1,undefined2 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    *param_2 = 0;
    *param_3 = 1;
    iVar1 = 0x57;
  }
  else if (DAT_00a71084 == 0) {
    iVar1 = 0xe;
  }
  else {
    iVar1 = FUN_00553e1e(param_1,param_2,param_3);
    iVar1 = (-(uint)(iVar1 != 0) & 0xfffffc1b) + 0x3e5;
  }
  return iVar1;
}

