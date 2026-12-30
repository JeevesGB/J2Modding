// FUN_0061ca57 at 0061ca57

undefined4 FUN_0061ca57(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 uVar5;
  
  FUN_005d811c();
  if (*(int *)(unaff_EBP + 0x10) != 8) {
    uVar5 = 3;
    goto LAB_0061cb21;
  }
  uVar1 = *(uint *)(unaff_EBP + 0x18);
  uVar3 = uVar1 >> 3;
  if ((uVar1 & 7) != 0) {
    uVar3 = uVar3 + 1;
  }
  puVar2 = *(uint **)(unaff_EBP + 0x20);
  if (*puVar2 < uVar3 * 8) {
    uVar5 = 3;
    goto LAB_0061cb21;
  }
  FUN_0061e26f();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict__memcpy((void *)(unaff_EBP + -0x14),*(void **)(unaff_EBP + 0xc),8);
  if (*(int *)(unaff_EBP + 8) == 1) {
    iVar4 = FUN_0061e6a3(*(undefined4 *)(unaff_EBP + 0x14),uVar1,*(undefined4 *)(unaff_EBP + 0x1c),
                         puVar2,8,4);
    if (iVar4 == 0) {
      FUN_0061e338(*(undefined4 *)(unaff_EBP + 0x1c),*puVar2,*(undefined4 *)(unaff_EBP + 0x1c));
      goto LAB_0061cb0f;
    }
LAB_0061cacf:
    uVar5 = 8;
  }
  else {
    if (*(int *)(unaff_EBP + 8) == 2) {
      FUN_0061e34e(*(undefined4 *)(unaff_EBP + 0x14),uVar1,*(undefined4 *)(unaff_EBP + 0x1c));
      uVar3 = FUN_0061e70c(*(undefined4 *)(unaff_EBP + 0x1c),uVar1);
      if (uVar3 < 4) goto LAB_0061cacf;
      *puVar2 = uVar1 - uVar3;
    }
LAB_0061cb0f:
    uVar5 = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
LAB_0061cb21:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}

