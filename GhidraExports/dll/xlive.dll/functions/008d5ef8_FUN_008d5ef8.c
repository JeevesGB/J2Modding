// FUN_008d5ef8 at 008d5ef8

void FUN_008d5ef8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  short local_2c [18];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (0xf < param_4) {
    param_4 = 0x10;
  }
  iVar1 = 0;
  if (0 < (int)param_4) {
    do {
      local_2c[iVar1] = (short)*(char *)(iVar1 + param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_4);
  }
  local_2c[iVar1] = 0;
  FUN_00508629(param_1,param_2,1,local_2c,param_5,param_6);
  FUN_0045228a();
  return;
}

