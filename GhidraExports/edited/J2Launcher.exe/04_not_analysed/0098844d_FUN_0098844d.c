// FUN_0098844d at 0098844d

void FUN_0098844d(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  uVar5 = (*(undefined4 **)(unaff_EBP + 0x10))[1];
  *(undefined4 *)(unaff_EBP + -0x18) = **(undefined4 **)(unaff_EBP + 0x10);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  *(undefined4 *)(unaff_EBP + -0x14) = uVar5;
  uVar2 = FUN_0087e2c1();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar3 = FUN_007f793e();
    if (0x1fffffffU - iVar3 < uVar1) {
      FUN_00971630();
    }
    iVar3 = FUN_007f793e();
    if (uVar2 < iVar3 + uVar1) {
      if (0x1fffffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar3 = FUN_007f793e();
      if (uVar2 < iVar3 + uVar1) {
        iVar3 = FUN_007f793e();
        uVar2 = iVar3 + uVar1;
      }
      pvVar4 = operator_new(uVar2 << 3);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(void **)(unaff_EBP + 0x10) = pvVar4;
      uVar5 = FUN_00987ec1(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 8),
                           *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
      uVar5 = FUN_0058500e(uVar5,uVar1,unaff_EBP + -0x18);
      FUN_00987ec1(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),uVar5,
                   extraout_ECX);
      iVar6 = FUN_007f793e();
      iVar3 = *(int *)(extraout_ECX + 4);
      if (iVar3 != 0) {
        for (; iVar3 != *(int *)(extraout_ECX + 8); iVar3 = iVar3 + 8) {
        }
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar3 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = iVar3 + uVar2 * 8;
      *(uint *)(extraout_ECX + 8) = iVar3 + (uVar1 + iVar6) * 8;
      *(int *)(extraout_ECX + 4) = iVar3;
    }
    else {
      iVar3 = *(int *)(extraout_ECX + 8);
      iVar6 = *(int *)(unaff_EBP + 8);
      *(int *)(unaff_EBP + 0x10) = iVar3;
      if ((uint)(iVar3 - iVar6 >> 3) < uVar1) {
        *(uint *)(unaff_EBP + 8) = uVar1 * 8;
        FUN_00987ec1(iVar6,iVar3,uVar1 * 8 + iVar6,extraout_ECX);
        iVar3 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 2;
        FUN_0058500e(iVar3,uVar1 - (iVar3 - iVar6 >> 3),unaff_EBP + -0x18);
        iVar3 = *(int *)(unaff_EBP + 8);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + iVar3;
        FUN_00987b6f(iVar6,*(int *)(extraout_ECX + 8) - iVar3,unaff_EBP + -0x18);
      }
      else {
        *(int *)(unaff_EBP + 8) = iVar3;
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + uVar1 * -8;
        uVar7 = FUN_00987ec1(*(undefined4 *)(unaff_EBP + 8),iVar3,iVar3,extraout_ECX);
        uVar5 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar7;
        FUN_00987cac(iVar6,*(undefined4 *)(unaff_EBP + 8),uVar5);
        FUN_00987b6f(iVar6,uVar1 * 8 + iVar6,unaff_EBP + -0x18);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

