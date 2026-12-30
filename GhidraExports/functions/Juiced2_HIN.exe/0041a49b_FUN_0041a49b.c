// FUN_0041a49b at 0041a49b

void FUN_0041a49b(void)

{
  int iVar1;
  int extraout_EDX;
  int *unaff_ESI;
  int *piVar2;
  
  if (*(int *)(unaff_ESI[3] + 0x5c) == 0) {
    return;
  }
  if (*(int *)(DAT_007992a8 + 0xc) == 0) {
    iVar1 = FUN_00401564(*(uint *)(unaff_ESI[4] + 0x68));
    unaff_ESI[8] = 1;
    if (iVar1 != 0) goto LAB_0041a527;
LAB_0041a4cd:
    iVar1 = *(int *)(unaff_ESI[3] + 100);
  }
  else {
    iVar1 = FUN_00401564(*(uint *)(unaff_ESI[4] + 0x68));
    if (iVar1 == 0) {
      unaff_ESI[8] = 1;
      goto LAB_0041a4cd;
    }
LAB_0041a527:
    if (*(float *)(*(int *)(unaff_ESI[3] + 0x1a8) + 0x1080) <= DAT_0078f290) goto LAB_0041a4cd;
    if ((unaff_ESI[8] == 0) || (unaff_ESI[8] = 0, *(int *)(unaff_ESI[3] + 100) != 0))
    goto LAB_0041a4dc;
    iVar1 = FUN_0045d65d();
  }
  if (iVar1 != 0) {
    FUN_0045d6a0();
  }
LAB_0041a4dc:
  piVar2 = (int *)(DAT_007a08e8 + 0x3a4);
  iVar1 = *piVar2;
  FUN_004149ea(iVar1,*(int *)(unaff_ESI[3] + 100),*(int *)(iVar1 + 0x66c + *unaff_ESI * 8));
  iVar1 = *piVar2;
  FUN_004149ea(iVar1,extraout_EDX,*(int *)(iVar1 + 0x66c + *unaff_ESI * 8));
  return;
}

