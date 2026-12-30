// FUN_00512624 at 00512624

void FUN_00512624(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  float in_XMM0_Da;
  
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar2 = FUN_004c8263(*(int *)(unaff_EDI + 0x10));
    if (iVar2 != -1) {
      cVar1 = *(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
      iVar2 = FUN_004c8263(*(int *)(unaff_EDI + 0x10));
      if (iVar2 != cVar1) {
        FUN_0051217b(unaff_EDI);
      }
    }
    FUN_004f21a5();
    if (in_XMM0_Da < -1.0) {
      FUN_0051217b(unaff_EDI);
    }
    iVar2 = FUN_004c83fd(*(int *)(unaff_EDI + 0x14));
    if (iVar2 == 0) {
      iVar2 = FUN_004c83fd(*(int *)(unaff_EDI + 0x10));
      if (iVar2 == 0) {
        iVar2 = FUN_004c8302(*(int *)(unaff_EDI + 0x14));
        iVar3 = FUN_004c8302(*(int *)(unaff_EDI + 0x10));
        if (iVar2 < iVar3) {
          *(undefined4 *)(unaff_EDI + 0x28) = 0;
          FUN_00510d3a(unaff_EDI);
        }
      }
    }
  }
  return;
}

