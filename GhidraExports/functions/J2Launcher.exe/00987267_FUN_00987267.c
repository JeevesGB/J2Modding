// FUN_00987267 at 00987267

void FUN_00987267(void)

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
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffff6c;
  puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar9 = (undefined4 *)(unaff_EBP + -0x94);
  for (iVar7 = 0x21; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar2 = FUN_0096ebb6();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar7 = FUN_0096ebce();
    if (0x1f07c1fU - iVar7 < uVar1) {
      FUN_0096ec65();
    }
    iVar7 = FUN_0096ebce();
    if (uVar2 < iVar7 + uVar1) {
      if (0x1f07c1f - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar7 = FUN_0096ebce();
      if (uVar2 < iVar7 + uVar1) {
        iVar7 = FUN_0096ebce();
        uVar2 = iVar7 + uVar1;
      }
      pvVar3 = operator_new(uVar2 * 0x84);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(void **)(unaff_EBP + 0x10) = pvVar3;
      uVar4 = FUN_0096ec43(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 8),
                           *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
      uVar4 = FUN_00987242(uVar4,uVar1,unaff_EBP + -0x94);
      FUN_0096ec43(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),uVar4,
                   extraout_ECX);
      iVar5 = FUN_0096ebce();
      iVar7 = *(int *)(extraout_ECX + 4);
      if (iVar7 != 0) {
        for (; iVar7 != *(int *)(extraout_ECX + 8); iVar7 = iVar7 + 0x84) {
        }
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar7 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = uVar2 * 0x84 + iVar7;
      *(uint *)(extraout_ECX + 8) = (uVar1 + iVar5) * 0x84 + iVar7;
      *(int *)(extraout_ECX + 4) = iVar7;
    }
    else {
      iVar7 = *(int *)(extraout_ECX + 8);
      *(int *)(unaff_EBP + 0x10) = iVar7;
      if ((uint)((iVar7 - *(int *)(unaff_EBP + 8)) / 0x84) < uVar1) {
        FUN_0096ec43(*(int *)(unaff_EBP + 8),iVar7,uVar1 * 0x84 + *(int *)(unaff_EBP + 8),
                     extraout_ECX);
        iVar7 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 2;
        FUN_00987242(*(undefined4 *)(extraout_ECX + 8),
                     uVar1 - (iVar7 - *(int *)(unaff_EBP + 8)) / 0x84,unaff_EBP + -0x94);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + uVar1 * 0x84;
        FUN_00987166(*(undefined4 *)(unaff_EBP + 8),*(int *)(extraout_ECX + 8) + uVar1 * -0x84,
                     unaff_EBP + -0x94);
      }
      else {
        iVar5 = iVar7 + uVar1 * -0x84;
        uVar6 = FUN_0096ec43(iVar5,iVar7,iVar7,extraout_ECX);
        uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar6;
        iVar7 = *(int *)(unaff_EBP + 8);
        FUN_009871b8(iVar7,iVar5,uVar4);
        FUN_00987166(iVar7,uVar1 * 0x84 + iVar7,unaff_EBP + -0x94);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

