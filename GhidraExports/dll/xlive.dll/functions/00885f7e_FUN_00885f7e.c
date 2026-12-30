// FUN_00885f7e at 00885f7e

void FUN_00885f7e(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_008855c7(*param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_00885301(param_1[3]);
    if ((-1 < iVar1) && ((*(byte *)(DAT_00a7900c + 0x5f) & 1) != 0)) {
      iVar1 = FUN_00557018(param_1[2],0);
      if (-1 < iVar1) {
        FUN_0094cf02(param_1[3],1);
      }
    }
  }
  return;
}

