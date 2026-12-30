// FUN_00426119 at 00426119

void FUN_00426119(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_007a0920 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x124,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      DAT_007a0920 = 0;
    }
    else {
      DAT_007a0920 = FUN_00426150();
    }
  }
  return;
}

