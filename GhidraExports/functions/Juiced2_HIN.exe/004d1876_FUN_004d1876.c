// FUN_004d1876 at 004d1876

void FUN_004d1876(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_007a0a90 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x8e0,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      DAT_007a0a90 = 0;
    }
    else {
      DAT_007a0a90 = FUN_004d18af();
    }
  }
  return;
}

