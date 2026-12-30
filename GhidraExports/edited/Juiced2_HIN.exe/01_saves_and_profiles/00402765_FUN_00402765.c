// FUN_00402765 at 00402765

void FUN_00402765(void)

{
  int iVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int unaff_EDI;
  
  DAT_00768854 = *(undefined4 *)(unaff_EDI + 0x18);
  if (DAT_007a08e8 != 0) {
    if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
      FUN_0040450f(*(float *)(unaff_EDI + 8));
    }
    iVar2 = DAT_007a08e8;
    if ((*(int *)(DAT_007a08e8 + 0x50) != 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) != 0))
    {
      FUN_00552300();
      iVar2 = extraout_ECX;
    }
    if ((*(int *)(iVar2 + 0x54) != 0) && (*(int *)(*(int *)(iVar2 + 0x54) + 8) != 0)) {
      FUN_00552300();
      iVar2 = extraout_ECX_00;
    }
    if (*(int *)(iVar2 + 0x68) != 0) {
      FUN_004022ea(*(float *)(unaff_EDI + 0xc),0);
      iVar2 = DAT_007a08e8;
    }
    if ((*(int *)(iVar2 + 0x68) != 0) && (iVar1 = FUN_00402447(), iVar2 = DAT_007a08e8, iVar1 == 0))
    {
      FUN_00401e87();
      iVar2 = DAT_007a08e8;
    }
    if (*(int *)(iVar2 + 0x78) != 0) {
      FUN_004044da(*(float *)(unaff_EDI + 0x14));
    }
  }
  return;
}

