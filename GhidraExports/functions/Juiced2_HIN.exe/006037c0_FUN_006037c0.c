// FUN_006037c0 at 006037c0

void FUN_006037c0(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[2];
  if (unaff_EDI[1] == *unaff_EDI + iVar1 * 0x38) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00603d80(uVar2);
  }
  iVar1 = unaff_EDI[1];
  unaff_EDI[1] = iVar1 + 0x38;
  if (iVar1 != 0) {
    FUN_006038a0();
  }
  return;
}

