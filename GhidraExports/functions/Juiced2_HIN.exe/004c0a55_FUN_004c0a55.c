// FUN_004c0a55 at 004c0a55

void FUN_004c0a55(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if ((unaff_EDI[1] - *unaff_EDI) / 0x14 != unaff_EDI[2]) {
    FUN_004c0b34();
    FUN_004c1834((undefined4 *)((unaff_EDI[1] - *unaff_EDI) / 0x14));
    for (iVar1 = *unaff_EDI; iVar1 != unaff_EDI[1]; iVar1 = iVar1 + 0x14) {
      FUN_004c0ae7(iVar1);
    }
    *unaff_EDI = 0;
    unaff_EDI[1] = 0;
    unaff_EDI[2] = 0;
    FUN_004c0a13();
  }
  return;
}

