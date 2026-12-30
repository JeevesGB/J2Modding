// FUN_004c0c9b at 004c0c9b

void FUN_004c0c9b(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  int local_8;
  
  if (*unaff_EDI != 0) {
    local_8 = (unaff_EDI[1] - *unaff_EDI) / 0x54;
    if (local_8 != 0) {
      iVar1 = 0;
      do {
        iVar2 = *unaff_EDI + iVar1;
        if (*(int *)(iVar2 + 4) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + 4));
        }
        if (*(int *)(iVar2 + 8) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + 8));
        }
        if (*(int *)(iVar2 + 0xc) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + 0x10));
        }
        if (*(int *)(iVar2 + 0x14) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + 0x14));
        }
        if (*(int *)(iVar2 + 0x18) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + 0x18));
        }
        FUN_0042a70b();
        iVar1 = iVar1 + 0x54;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    FUN_0056e3b0(*unaff_EDI);
  }
  return;
}

