// FUN_00aed5d1 at 00aed5d1

void FUN_00aed5d1(void)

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
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffffdf0;
  puVar8 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar9 = (undefined4 *)(unaff_EBP + -0x210);
  for (iVar7 = 0x7f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar8;
  uVar2 = FUN_00aecb95();
  uVar1 = *(uint *)(unaff_EBP + 0xc);
  if (uVar1 != 0) {
    iVar7 = FUN_00aecbad();
    if ((uint)((int)&DAT_00808080 - iVar7) < uVar1) {
      FUN_00aed461();
    }
    iVar7 = FUN_00aecbad();
    if (uVar2 < iVar7 + uVar1) {
      if ((int)&DAT_00808080 - (uVar2 >> 1) < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 + (uVar2 >> 1);
      }
      iVar7 = FUN_00aecbad();
      if (uVar2 < iVar7 + uVar1) {
        iVar7 = FUN_00aecbad();
        uVar2 = iVar7 + uVar1;
      }
      pvVar3 = operator_new(uVar2 * 0x1fe);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(void **)(unaff_EBP + 0x10) = pvVar3;
      uVar4 = FUN_00aecfdb(*(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 8),
                           *(undefined4 *)(unaff_EBP + 0x10),extraout_ECX);
      uVar4 = FUN_00aed29f(uVar4,uVar1,unaff_EBP + -0x210);
      FUN_00aecfdb(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(extraout_ECX + 8),uVar4,
                   extraout_ECX);
      iVar5 = FUN_00aecbad();
      iVar7 = *(int *)(extraout_ECX + 4);
      if (iVar7 != 0) {
        for (; iVar7 != *(int *)(extraout_ECX + 8); iVar7 = iVar7 + 0x1fe) {
        }
        _free(*(void **)(extraout_ECX + 4));
      }
      iVar7 = *(int *)(unaff_EBP + 0x10);
      *(uint *)(extraout_ECX + 0xc) = uVar2 * 0x1fe + iVar7;
      *(uint *)(extraout_ECX + 8) = (uVar1 + iVar5) * 0x1fe + iVar7;
      *(int *)(extraout_ECX + 4) = iVar7;
    }
    else {
      iVar7 = *(int *)(extraout_ECX + 8);
      *(int *)(unaff_EBP + 0x10) = iVar7;
      if ((uint)((iVar7 - *(int *)(unaff_EBP + 8)) / 0x1fe) < uVar1) {
        FUN_00aecfdb(*(int *)(unaff_EBP + 8),iVar7,uVar1 * 0x1fe + *(int *)(unaff_EBP + 8),
                     extraout_ECX);
        iVar7 = *(int *)(extraout_ECX + 8);
        *(undefined4 *)(unaff_EBP + -4) = 2;
        FUN_00aed29f(*(undefined4 *)(extraout_ECX + 8),
                     uVar1 - (iVar7 - *(int *)(unaff_EBP + 8)) / 0x1fe,unaff_EBP + -0x210);
        *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + uVar1 * 0x1fe;
        FUN_00aecbf9(*(undefined4 *)(unaff_EBP + 8),*(int *)(extraout_ECX + 8) + uVar1 * -0x1fe,
                     unaff_EBP + -0x210);
      }
      else {
        iVar5 = iVar7 + uVar1 * -0x1fe;
        uVar6 = FUN_00aecfdb(iVar5,iVar7,iVar7,extraout_ECX);
        uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(extraout_ECX + 8) = uVar6;
        iVar7 = *(int *)(unaff_EBP + 8);
        FUN_00aecdd1(iVar7,iVar5,uVar4);
        FUN_00aecbf9(iVar7,uVar1 * 0x1fe + iVar7,unaff_EBP + -0x210);
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

