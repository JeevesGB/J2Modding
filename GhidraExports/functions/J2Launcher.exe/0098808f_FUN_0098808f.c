// FUN_0098808f at 0098808f

void FUN_0098808f(void)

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
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffdc;
  puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar9 = (undefined4 *)(unaff_EBP + -0x24);
  for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar2 = FUN_00987ae3();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar7 = FUN_00987af9();
    if (0xcccccccU - iVar7 < uVar1) {
      FUN_009713c0();
    }
    iVar7 = FUN_00987af9();
    if (uVar2 < iVar7 + uVar1) {
      if (0xccccccc - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar7 = FUN_00987af9();
      if (uVar2 < iVar7 + uVar1) {
        iVar7 = FUN_00987af9();
        uVar2 = iVar7 + uVar1;
      }
      pvVar3 = operator_new(uVar2 * 0x14);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(void **)(unaff_EBP + 0x10) = pvVar3;
      uVar4 = FUN_00987e87(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 8),
                           *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
      uVar4 = FUN_00987fa9(uVar4,uVar1,unaff_EBP + -0x24);
      FUN_00987e87(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),uVar4,
                   extraout_ECX);
      iVar5 = FUN_00987af9();
      iVar7 = *(int *)(extraout_ECX + 4);
      if (iVar7 != 0) {
        for (; iVar7 != *(int *)(extraout_ECX + 8); iVar7 = iVar7 + 0x14) {
        }
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar7 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = iVar7 + uVar2 * 0x14;
      *(uint *)(extraout_ECX + 8) = iVar7 + (uVar1 + iVar5) * 0x14;
      *(int *)(extraout_ECX + 4) = iVar7;
    }
    else {
      iVar7 = *(int *)(extraout_ECX + 8);
      *(int *)(unaff_EBP + 0x10) = iVar7;
      if ((uint)((iVar7 - *(int *)(unaff_EBP + 8)) / 0x14) < uVar1) {
        FUN_00987e87(*(int *)(unaff_EBP + 8),iVar7,uVar1 * 0x14 + *(int *)(unaff_EBP + 8),
                     extraout_ECX);
        iVar7 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 2;
        FUN_00987fa9(*(undefined4 *)(extraout_ECX + 8),
                     uVar1 - (iVar7 - *(int *)(unaff_EBP + 8)) / 0x14,unaff_EBP + -0x24);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + uVar1 * 0x14;
        FUN_00987b27(*(undefined4 *)(unaff_EBP + 8),*(int *)(extraout_ECX + 8) + uVar1 * -0x14,
                     unaff_EBP + -0x24);
      }
      else {
        iVar5 = iVar7 + uVar1 * -0x14;
        uVar6 = FUN_00987e87(iVar5,iVar7,iVar7,extraout_ECX);
        uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar6;
        iVar7 = *(int *)(unaff_EBP + 8);
        FUN_00987c78(iVar7,iVar5,uVar4);
        FUN_00987b27(iVar7,uVar1 * 0x14 + iVar7,unaff_EBP + -0x24);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

