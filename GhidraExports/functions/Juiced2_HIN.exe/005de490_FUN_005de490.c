// FUN_005de490 at 005de490

undefined4 FUN_005de490(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_EDI;
  
  if (DAT_007a0d1c == 0) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x18,0x10,0,0,uVar1);
    if (iVar2 == 0) {
      DAT_007a0d1c = 0;
    }
    else {
      DAT_007a0d1c = FUN_005de130();
    }
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(DAT_007a0d1c + 4) + 4) + 8 + DAT_007a0d1c));
  if (DAT_007a0d1c == 0) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x18,0x10,0,0,uVar1);
    if (iVar2 != 0) {
      DAT_007a0d1c = FUN_005de130();
      *unaff_EDI = DAT_007a0d1c;
      return 1;
    }
    DAT_007a0d1c = 0;
  }
  *unaff_EDI = DAT_007a0d1c;
  return 1;
}

