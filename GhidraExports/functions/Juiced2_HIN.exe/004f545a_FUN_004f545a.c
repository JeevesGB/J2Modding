// FUN_004f545a at 004f545a

void FUN_004f545a(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_ESI;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x434);
  if (iVar1 != 0) {
    iVar3 = DAT_007992bc;
    if ((*(int *)(DAT_007992bc + 0x80) != 0) &&
       (iVar3 = *(int *)(unaff_ESI + 0x1370) + -1, *(int *)(unaff_ESI + 0x136c) == iVar3)) {
LAB_004f548d:
      FUN_00401316(iVar3,2);
      return;
    }
    if (iVar1 != 0) {
      if (DAT_007a09f8 != 0) goto LAB_004f548d;
      if (iVar1 != 0) {
        iVar3 = 0;
        iVar1 = FUN_00516b31(-1);
        uVar2 = FUN_0051a689(iVar1,iVar3);
        iVar3 = extraout_ECX;
        if (uVar2 != 0) goto LAB_004f548d;
      }
    }
  }
  if ((*(int *)(unaff_ESI + 0x14) == 2) &&
     (iVar1 = FUN_004f6235(DAT_007992a4,0), *(int *)(DAT_007992b4 + 0x14c) != iVar1)) {
    iVar1 = *(int *)(DAT_007992a8 + 0x1370) + -1;
    *(int *)(unaff_ESI + 0x136c) = iVar1;
    DAT_007992b4 = iVar1 * 0x264 + 0x4c + unaff_ESI;
    *(undefined4 *)(DAT_007992b4 + 0x260) = 1;
  }
  else {
    iVar1 = *(int *)(unaff_ESI + 0x136c);
    if (iVar1 != *(int *)(unaff_ESI + 0x1370) + -1) {
      iVar1 = iVar1 + 1;
      *(int *)(unaff_ESI + 0x136c) = iVar1;
      DAT_007992b4 = iVar1 * 0x264 + 0x4c + unaff_ESI;
      FUN_004f7c14(*(undefined1 *)(unaff_ESI + 100));
      FUN_004f5a44(unaff_ESI);
    }
  }
  FUN_00551ae0(*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8),2,"closedown");
  return;
}

