// FUN_004ccb4c at 004ccb4c

void FUN_004ccb4c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *this;
  int unaff_EDI;
  int iVar4;
  int local_8;
  
  *(undefined ***)(unaff_EDI + -0xec) = CUIWorld::vftable;
  piVar1 = (int *)(unaff_EDI + -0xe8);
  *(undefined ***)(*(int *)(*piVar1 + 4) + -0xe8 + unaff_EDI) = CUIWorld::vftable;
  *(undefined ***)(*(int *)(*piVar1 + 8) + -0xe8 + unaff_EDI) = CUIWorld::vftable;
  *(int *)(*(int *)(*piVar1 + 4) + -0xec + unaff_EDI) = *(int *)(*piVar1 + 4) + -0xe8;
  iVar4 = *(int *)(unaff_EDI + -0xbc);
  if (iVar4 != 0) {
    FUN_0045a742(iVar4,(undefined4 *)0x0);
    FUN_0056f0d0();
    *(int *)(unaff_EDI + -0xbc) = 0;
  }
  puVar3 = (undefined4 *)(unaff_EDI + -0xe0);
  local_8 = 5;
  do {
    puVar2 = (undefined4 *)*puVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0040eb1a(puVar2);
      FUN_0056e3b0((int)puVar2);
      *puVar3 = 0;
    }
    puVar3 = puVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(int *)(unaff_EDI + -0xe4) != 0) {
    iVar4 = 0;
    puVar3 = FUN_0040afe3();
    FUN_0040b2ba((int)puVar3,iVar4);
  }
  FUN_00466dcb();
  FUN_00466b6f(this,*(int *)(DAT_007a08e8 + 0x88));
  FUN_00466b44();
  if (*(void **)(unaff_EDI + -0xc0) != (void *)0x0) {
    FUN_00466ab8(*(void **)(unaff_EDI + -0xc0));
    if (*(int *)(unaff_EDI + -0xc0) != 0) {
      FUN_0041bca0();
    }
    *(undefined4 *)(unaff_EDI + -0xc0) = 0;
  }
  if (*(int *)(unaff_EDI + -200) != 0) {
    FUN_0056f0d0();
    *(int *)(unaff_EDI + -200) = 0;
  }
  FUN_0054c170(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0xa0));
  FUN_00461a18();
  if (*(int *)(unaff_EDI + -0x20) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x20) = 0;
  }
  if (*(int *)(unaff_EDI + -0x24) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x24) = 0;
  }
  if (*(int *)(unaff_EDI + -0x28) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x28) = 0;
  }
  if (*(int *)(unaff_EDI + -0x2c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x2c) = 0;
  }
  if (*(int *)(unaff_EDI + -0x30) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x30) = 0;
  }
  if (*(int *)(unaff_EDI + -0x34) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x34) = 0;
  }
  if (*(int *)(unaff_EDI + -0x38) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x38) = 0;
  }
  if (*(int *)(unaff_EDI + -0x3c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_EDI + -0x3c) = 0;
  }
  FUN_00401333(8,3,FUN_0042a282);
  FUN_0042a282(unaff_EDI + -0x60);
  FUN_00499328();
  FUN_00499328();
  FUN_0040a139();
  return;
}

