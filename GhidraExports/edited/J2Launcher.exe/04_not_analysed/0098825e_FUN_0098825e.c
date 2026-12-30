// FUN_0098825e at 0098825e

void FUN_0098825e(void)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int iVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  FUN_005d811c();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffeec;
  puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar9 = (undefined4 *)(unaff_EBP + -0x114);
  for (iVar7 = 0x41; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar2 = FUN_00987b0f();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar7 = FUN_00987acb();
    if ((uint)((int)&DAT_00fc0fc0 - iVar7) < uVar1) {
      FUN_00988006();
    }
    iVar7 = FUN_00987acb();
    if (uVar2 < iVar7 + uVar1) {
      if ((int)&DAT_00fc0fc0 - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar7 = FUN_00987acb();
      if (uVar2 < iVar7 + uVar1) {
        iVar7 = FUN_00987acb();
        uVar2 = iVar7 + uVar1;
      }
      pvVar3 = operator_new(uVar2 * 0x104);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(void **)(unaff_EBP + 0x10) = pvVar3;
      uVar4 = FUN_00987ea4(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 8),
                           *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
      uVar4 = FUN_00987fcd(uVar4,uVar1,unaff_EBP + -0x114);
      FUN_00987ea4(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),uVar4,
                   extraout_ECX);
      iVar5 = FUN_00987acb();
      iVar7 = *(int *)(extraout_ECX + 4);
      if (iVar7 != 0) {
        for (; iVar7 != *(int *)(extraout_ECX + 8); iVar7 = iVar7 + 0x104) {
        }
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar7 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = uVar2 * 0x104 + iVar7;
      *(uint *)(extraout_ECX + 8) = (uVar1 + iVar5) * 0x104 + iVar7;
      *(int *)(extraout_ECX + 4) = iVar7;
    }
    else {
      iVar7 = *(int *)(extraout_ECX + 8);
      *(int *)(unaff_EBP + 0x10) = iVar7;
      if ((uint)((iVar7 - *(int *)(unaff_EBP + 8)) / 0x104) < uVar1) {
        FUN_00987ea4(*(int *)(unaff_EBP + 8),iVar7,uVar1 * 0x104 + *(int *)(unaff_EBP + 8),
                     extraout_ECX);
        iVar7 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 2;
        FUN_00987fcd(*(undefined4 *)(extraout_ECX + 8),
                     uVar1 - (iVar7 - *(int *)(unaff_EBP + 8)) / 0x104,unaff_EBP + -0x114);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + uVar1 * 0x104;
        FUN_00987b4a(*(undefined4 *)(unaff_EBP + 8),*(int *)(extraout_ECX + 8) + uVar1 * -0x104,
                     unaff_EBP + -0x114);
      }
      else {
        iVar5 = iVar7 + uVar1 * -0x104;
        uVar6 = FUN_00987ea4(iVar5,iVar7,iVar7,extraout_ECX);
        uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar6;
        iVar7 = *(int *)(unaff_EBP + 8);
        FUN_00987c92(iVar7,iVar5,uVar4);
        FUN_00987b4a(iVar7,uVar1 * 0x104 + iVar7,unaff_EBP + -0x114);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

