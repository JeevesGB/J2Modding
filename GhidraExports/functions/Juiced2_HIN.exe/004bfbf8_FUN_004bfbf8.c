// FUN_004bfbf8 at 004bfbf8

void FUN_004bfbf8(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_007a09e4 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x74,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      DAT_007a09e4 = 0;
    }
    else {
      DAT_007a09e4 = FUN_0049dc42();
    }
  }
  return;
}

