// FUN_00aef009 at 00aef009

void FUN_00aef009(void)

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
  
  FUN_00af7e44();
  puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar9 = (undefined4 *)(unaff_EBP + -0x410);
  for (iVar7 = 0x100; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffbf0;
  uVar2 = FUN_00aee6e3();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar7 = FUN_00aee6f6();
    if (0x3fffffU - iVar7 < uVar1) {
      FUN_00aeefac();
    }
    iVar7 = FUN_00aee6f6();
    if (uVar2 < iVar7 + uVar1) {
      if (0x3fffff - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar7 = FUN_00aee6f6();
      if (uVar2 < iVar7 + uVar1) {
        iVar7 = FUN_00aee6f6();
        uVar2 = iVar7 + uVar1;
      }
      pvVar3 = operator_new(uVar2 << 10);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(void **)(unaff_EBP + 0x10) = pvVar3;
      uVar4 = FUN_00aee9c6(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 8),
                           *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
      uVar4 = FUN_00aeedcb(uVar4,uVar1,unaff_EBP + -0x410);
      FUN_00aee9c6(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),uVar4,
                   extraout_ECX);
      iVar5 = FUN_00aee6f6();
      iVar7 = *(int *)(extraout_ECX + 4);
      if (iVar7 != 0) {
        for (; iVar7 != *(int *)(extraout_ECX + 8); iVar7 = iVar7 + 0x400) {
        }
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar7 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = uVar2 * 0x400 + iVar7;
      *(uint *)(extraout_ECX + 8) = (uVar1 + iVar5) * 0x400 + iVar7;
      *(int *)(extraout_ECX + 4) = iVar7;
    }
    else {
      iVar7 = *(int *)(extraout_ECX + 8);
      iVar5 = *(int *)(unaff_EBP + 8);
      *(int *)(unaff_EBP + 0x10) = iVar7;
      if ((uint)(iVar7 - iVar5 >> 10) < uVar1) {
        FUN_00aee9c6(iVar5,iVar7,uVar1 * 0x400 + iVar5,extraout_ECX);
        iVar7 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 2;
        FUN_00aeedcb(iVar7,uVar1 - (iVar7 - *(int *)(unaff_EBP + 8) >> 10),unaff_EBP + -0x410);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + uVar1 * 0x400;
        FUN_00aee709(*(undefined4 *)(unaff_EBP + 8),*(int *)(extraout_ECX + 8) + uVar1 * -0x400,
                     unaff_EBP + -0x410);
      }
      else {
        iVar5 = iVar7 + uVar1 * -0x400;
        uVar6 = FUN_00aee9c6(iVar5,iVar7,iVar7,extraout_ECX);
        uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar6;
        iVar7 = *(int *)(unaff_EBP + 8);
        FUN_00aee7af(iVar7,iVar5,uVar4);
        FUN_00aee709(iVar7,uVar1 * 0x400 + iVar7,unaff_EBP + -0x410);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

