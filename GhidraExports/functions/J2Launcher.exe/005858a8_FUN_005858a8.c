// FUN_005858a8 at 005858a8

undefined1 FUN_005858a8(void)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int unaff_EBP;
  uint uVar8;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  uVar8 = -(uint)(*(int *)(unaff_EBP + 0xc) != 0) & 2;
  *(uint *)(unaff_EBP + -0x10) = (uint)(*(int *)(unaff_EBP + 8) != 0);
  uVar3 = -(uint)(*(int *)(unaff_EBP + 0x10) != 0) & 4;
  uVar5 = -(uint)(*(int *)(unaff_EBP + 0x14) != 0) & 8;
  *(uint *)(unaff_EBP + -0x18) = uVar3;
  iVar7 = (-(uint)(*(int *)(unaff_EBP + 0x18) != 0) & 0x10) + uVar5 + uVar3;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(uint *)(unaff_EBP + -0x14) = uVar5;
  cVar2 = FUN_00585604(unaff_EBP + -0x38,*(undefined4 *)(unaff_EBP + 8),
                       *(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14),*(undefined4 *)(unaff_EBP + 0x18));
  if (cVar2 == '\0') {
    FUN_005850dc();
    FUN_005850dc();
    uVar6 = 0;
  }
  else {
    iVar4 = iVar7 + uVar8 + *(int *)(unaff_EBP + -0x10);
    *(int *)(unaff_EBP + 0x18) = iVar4;
    FUN_00585871(unaff_EBP + -0x28,iVar4);
    if ((*(int *)(unaff_EBP + -0x24) == 0) ||
       (iVar4 = *(int *)(unaff_EBP + -0x20) - *(int *)(unaff_EBP + -0x24) >> 3,
       *(int *)(unaff_EBP + 0x14) = iVar4, iVar4 == 0)) {
      iVar4 = uVar8 + *(int *)(unaff_EBP + -0x10);
      *(int *)(unaff_EBP + 0x18) = iVar4;
      FUN_00585871(unaff_EBP + -0x28,iVar4);
    }
    if ((*(int *)(unaff_EBP + -0x24) == 0) ||
       (iVar4 = *(int *)(unaff_EBP + -0x20) - *(int *)(unaff_EBP + -0x24) >> 3,
       *(int *)(unaff_EBP + 0x14) = iVar4, iVar4 == 0)) {
      *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP + -0x10);
      FUN_00585871(unaff_EBP + -0x28,*(undefined4 *)(unaff_EBP + -0x10));
    }
    if ((*(int *)(unaff_EBP + -0x24) == 0) ||
       (iVar4 = *(int *)(unaff_EBP + -0x20) - *(int *)(unaff_EBP + -0x24) >> 3,
       *(int *)(unaff_EBP + 0x14) = iVar4, iVar4 == 0)) {
      *(int *)(unaff_EBP + 0x18) = iVar7;
      FUN_00585871(unaff_EBP + -0x28,iVar7);
    }
    if ((*(int *)(unaff_EBP + -0x24) == 0) ||
       (iVar7 = *(int *)(unaff_EBP + -0x20) - *(int *)(unaff_EBP + -0x24) >> 3,
       *(int *)(unaff_EBP + 0x14) = iVar7, iVar7 == 0)) {
      iVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x18);
      *(int *)(unaff_EBP + 0x18) = iVar7;
      FUN_00585871(unaff_EBP + -0x28,iVar7);
    }
    puVar1 = *(undefined1 **)(unaff_EBP + -0x24);
    iVar7 = *(int *)(unaff_EBP + -0x20);
    if (*(int **)(unaff_EBP + 0x1c) != (int *)0x0) {
      if (puVar1 == (undefined1 *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar7 - (int)puVar1 >> 3;
      }
      **(int **)(unaff_EBP + 0x1c) = iVar4;
    }
    if (*(undefined4 **)(unaff_EBP + 0x20) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 0x20) = *(undefined4 *)(unaff_EBP + 0x18);
    }
    if ((puVar1 == (undefined1 *)0x0) ||
       (iVar7 = iVar7 - (int)puVar1 >> 3, *(int *)(unaff_EBP + 0x18) = iVar7, iVar7 == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = *puVar1;
    }
    FUN_005850dc();
    FUN_005850dc();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar6;
}

