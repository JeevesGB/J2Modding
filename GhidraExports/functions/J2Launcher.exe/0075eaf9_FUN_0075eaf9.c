// FUN_0075eaf9 at 0075eaf9

undefined4 FUN_0075eaf9(void)

{
  int iVar1;
  
  DAT_00a2db08 = DAT_00a2db00 + -8 + DAT_00a2daf8;
  DAT_00a2dafc = (uint)*(ushort *)(DAT_00a2db08 + 2);
  if ((0x3f < DAT_00a2dafc) && ((int)DAT_00a2dafc <= DAT_00a2db00)) {
    iVar1 = DAT_00a2dafc + DAT_00a2daf8;
    DAT_00a2db04 = iVar1;
    FUN_0075ea31();
    if (*(short *)(iVar1 + 2) == 0x28) {
      iVar1 = FUN_0075ea83();
      if (iVar1 != 0) {
        DAT_00a2db0c = 1;
        return 1;
      }
    }
  }
  return 0;
}

