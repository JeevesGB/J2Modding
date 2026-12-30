// FUN_00502ede at 00502ede

int FUN_00502ede(void)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00547751(&DAT_00a6e9ec,0,0);
  if ((DAT_00a6e2d0 == 0) && (DAT_00a6e2d8 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00502ccb(0);
    if ((-1 < iVar1) &&
       ((iVar1 = FUN_005475c5(&DAT_00a6e8b4), -1 < iVar1 &&
        (iVar1 = FUN_005475c5(&DAT_00a6e8d0), -1 < iVar1)))) {
      local_8 = 0;
      local_c = 0x10;
      FUN_00546fd9(DAT_00a6e8d0,5,&LAB_00502ead,0,&local_c);
      FUN_00545136(DAT_00a6e8d0);
    }
  }
  return iVar1;
}

