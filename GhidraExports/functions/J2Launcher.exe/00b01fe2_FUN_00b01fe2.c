// FUN_00b01fe2 at 00b01fe2

void FUN_00b01fe2(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe0;
  *(int *)(unaff_EBP + -0x14) = extraout_ECX;
  FUN_00b01d00(*(undefined4 *)(unaff_EBP + 0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar3 = FUN_00aef736();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar4 = FUN_00aef723();
    if (0x1fffffffU - iVar4 < uVar1) {
      FUN_00b01f86();
    }
    iVar4 = FUN_00aef723();
    if (uVar3 < iVar4 + uVar1) {
      if (0x1fffffff - (uVar3 >> 1) < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 + (uVar3 >> 1);
      }
      iVar4 = FUN_00aef723();
      if (uVar3 < iVar4 + uVar1) {
        iVar4 = FUN_00aef723();
        uVar3 = iVar4 + uVar1;
      }
      *(uint *)(unaff_EBP + -0x18) = uVar3 << 3;
      pvVar5 = operator_new(uVar3 << 3);
      uVar6 = *(undefined4 *)(extraout_ECX + 4);
      *(void **)(unaff_EBP + 0x10) = pvVar5;
      *(void **)(unaff_EBP + 0xc) = pvVar5;
      *(undefined1 *)(unaff_EBP + -4) = 1;
      uVar6 = FUN_00b01ed3(uVar6,*(undefined4 *)(unaff_EBP + 8),pvVar5,extraout_ECX);
      *(undefined4 *)(unaff_EBP + 0xc) = uVar6;
      uVar6 = FUN_00b01f27(uVar6,uVar1,unaff_EBP + -0x20);
      *(undefined4 *)(unaff_EBP + 0xc) = uVar6;
      FUN_00b01ed3(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),
                   *(undefined4 *)(unaff_EBP + 0xc),extraout_ECX);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_00aef723();
      if (*(int *)(extraout_ECX + 4) != 0) {
        FUN_00b01f0d(*(int *)(extraout_ECX + 4),*(undefined4 *)(extraout_ECX + 8),extraout_ECX);
        _free(*(void **)(extraout_ECX + 4));
      }
      *(int *)(extraout_ECX + 0xc) = *(int *)(unaff_EBP + -0x18) + (int)pvVar5;
      *(void **)(extraout_ECX + 8) = (void *)((int)pvVar5 + (uVar1 + iVar4) * 8);
      *(void **)(extraout_ECX + 4) = pvVar5;
    }
    else {
      iVar4 = *(int *)(extraout_ECX + 8);
      iVar2 = *(int *)(unaff_EBP + 8);
      *(int *)(unaff_EBP + 0x10) = iVar4;
      if ((uint)(iVar4 - iVar2 >> 3) < uVar1) {
        *(uint *)(unaff_EBP + 0x10) = uVar1 * 8;
        FUN_00b01ed3(iVar2,iVar4,uVar1 * 8 + iVar2,extraout_ECX);
        iVar4 = *(int *)(extraout_ECX + 8);
        *(undefined1 *)(unaff_EBP + -4) = 3;
        FUN_00b01f27(iVar4,uVar1 - (iVar4 - iVar2 >> 3),unaff_EBP + -0x20);
        iVar4 = *(int *)(unaff_EBP + 0x10);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + iVar4;
        FUN_00b01dbc(iVar2,*(int *)(extraout_ECX + 8) - iVar4,unaff_EBP + -0x20);
      }
      else {
        *(int *)(unaff_EBP + 8) = iVar4;
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + uVar1 * -8;
        uVar7 = FUN_00b01ed3(*(undefined4 *)(unaff_EBP + 8),iVar4,iVar4,extraout_ECX);
        uVar6 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar7;
        FUN_00b01dd6(iVar2,*(undefined4 *)(unaff_EBP + 8),uVar6);
        FUN_00b01dbc(iVar2,uVar1 * 8 + iVar2,unaff_EBP + -0x20);
      }
    }
  }
  FUN_00b01d22();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

