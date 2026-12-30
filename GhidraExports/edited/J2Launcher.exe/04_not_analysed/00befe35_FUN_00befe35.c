// FUN_00befe35 at 00befe35

undefined4 FUN_00befe35(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 uVar5;
  
  FUN_00bfcc84();
  if (*(int *)(unaff_EBP + 0x10) != 8) {
    uVar5 = 3;
    goto LAB_00befeff;
  }
  uVar1 = *(uint *)(unaff_EBP + 0x18);
  uVar3 = uVar1 >> 3;
  if ((uVar1 & 7) != 0) {
    uVar3 = uVar3 + 1;
  }
  puVar2 = *(uint **)(unaff_EBP + 0x20);
  if (*puVar2 < uVar3 * 8) {
    uVar5 = 3;
    goto LAB_00befeff;
  }
  FUN_00bf0b91();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00bfbccc(unaff_EBP + -0x14,*(undefined4 *)(unaff_EBP + 0xc),8);
  if (*(int *)(unaff_EBP + 8) == 1) {
    iVar4 = FUN_00bf243f(*(undefined4 *)(unaff_EBP + 0x14),uVar1,*(undefined4 *)(unaff_EBP + 0x1c),
                         puVar2,8,4);
    if (iVar4 == 0) {
      FUN_00bf0c5a(*(undefined4 *)(unaff_EBP + 0x1c),*puVar2,*(undefined4 *)(unaff_EBP + 0x1c));
      goto LAB_00befeed;
    }
LAB_00befead:
    uVar5 = 8;
  }
  else {
    if (*(int *)(unaff_EBP + 8) == 2) {
      FUN_00bf0c70(*(undefined4 *)(unaff_EBP + 0x14),uVar1,*(undefined4 *)(unaff_EBP + 0x1c));
      uVar3 = FUN_00bf24a8(*(undefined4 *)(unaff_EBP + 0x1c),uVar1);
      if (uVar3 < 4) goto LAB_00befead;
      *puVar2 = uVar1 - uVar3;
    }
LAB_00befeed:
    uVar5 = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00bf0b9a();
LAB_00befeff:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}

