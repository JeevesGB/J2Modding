// FUN_004a8b2b at 004a8b2b

int FUN_004a8b2b(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_007a09c4;
  if (DAT_007a09c4 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0xd8,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_00454a6a();
      FUN_00454a6a();
      FUN_004b97d8();
    }
  }
  DAT_007a09c4 = iVar2;
  return iVar2;
}

