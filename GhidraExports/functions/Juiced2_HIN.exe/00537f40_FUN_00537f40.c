// FUN_00537f40 at 00537f40

void FUN_00537f40(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0xb0) = CJETSndBank::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0xac) + 4) + -0xac + unaff_ESI) =
       CJETSndBank::vftable;
  if (*(int *)(unaff_ESI + -0x88) != 0) {
    piVar1 = (int *)(*(int *)(unaff_ESI + -0x88) + 0xc);
    *piVar1 = *piVar1 + -1;
  }
  piVar1 = DAT_007a0ad8;
  uVar2 = InterlockedDecrement(DAT_007a0ad8 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0053e1a0(unaff_ESI);
  return;
}

