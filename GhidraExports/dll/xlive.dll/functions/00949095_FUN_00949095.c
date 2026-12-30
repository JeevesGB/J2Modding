// FUN_00949095 at 00949095

void FUN_00949095(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = DAT_00ab7b74;
  DAT_00ab7b74 = 0;
  if (iVar1 != 0) {
    FUN_0090f5b7(0x35);
    FUN_009424db(iVar1,extraout_ECX);
    if (DAT_00ab6424 != (int *)0x0) {
      (**(code **)(*DAT_00ab6424 + 0x14))(DAT_00ab6424,iVar1);
    }
  }
  return;
}

