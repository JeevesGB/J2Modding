// FUN_005de390 at 005de390

void FUN_005de390(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_007a0d1c == 0) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x18,0x10,0,0,uVar1);
    if (iVar2 != 0) {
      DAT_007a0d1c = FUN_005de130();
      return;
    }
    DAT_007a0d1c = 0;
  }
  return;
}

