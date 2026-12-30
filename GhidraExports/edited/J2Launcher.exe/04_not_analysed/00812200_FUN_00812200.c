// FUN_00812200 at 00812200

undefined1 FUN_00812200(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_17c [40];
  undefined4 uStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  int iStack_148;
  
  FUN_005d811c();
  FUN_004e4d5e();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  FUN_0080fd40();
  FUN_004e15ec();
  FUN_0080bc40();
  if (*(int *)(unaff_EBP + -0x1c) == 5) {
    if (*(int *)(unaff_EBP + -0x18) == 1) {
      iStack_148 = 0x812417;
      uVar1 = FUN_0080ccc0();
    }
    else {
      if (*(int *)(unaff_EBP + -0x18) != 2) goto LAB_0081241a;
      iStack_148 = 0x812405;
      uVar1 = FUN_0080d370();
    }
    *(undefined1 *)(unaff_EBP + -0xd) = uVar1;
  }
  else if (*(int *)(unaff_EBP + -0x1c) == 6) {
    uVar2 = FUN_00808b00();
    *(undefined4 *)(unaff_EBP + 0xc) = uVar2;
    iStack_148 = 0x81227d;
    puVar3 = operator_new(0x38);
    *(undefined4 **)(unaff_EBP + 0x14) = puVar3;
    *(undefined1 *)(unaff_EBP + -4) = 1;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      iStack_148 = 0x812295;
      FUN_00616d20();
    }
    uVar2 = *(undefined4 *)(unaff_EBP + 8);
    iStack_148 = unaff_EBP + 8;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar3 = uVar2;
    iStack_14c = 0x8122b2;
    FUN_0080ad90();
    iStack_14c = *(undefined4 *)(unaff_EBP + 0xc);
    uStack_154 = 0x8122c1;
    puStack_150 = puVar3;
    FUN_0082c0f2();
    if (*(int *)(unaff_EBP + -0x18) == 1) {
      puStack_150 = (undefined4 *)0x8122d3;
      iStack_14c = uVar2;
      iVar4 = FUN_00807350();
      *(int *)(unaff_EBP + 8) = iVar4;
      if (iVar4 == 0) {
        uVar1 = 0;
        goto LAB_0081241d;
      }
      FUN_0080fd40();
      puVar3 = (undefined4 *)FUN_0080bc40();
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar3;
      *(undefined4 *)(unaff_EBP + -0x18) = puVar3[1];
      *(undefined4 *)(unaff_EBP + -0x14) = puVar3[2];
      if (*(int *)(unaff_EBP + -0x1c) == 7) {
        iStack_14c = *(int *)(unaff_EBP + -0x18) << 0x10;
        puStack_150 = (undefined4 *)0x81231c;
        iStack_14c = FUN_00616ee0();
        *(undefined1 *)(unaff_EBP + -4) = 2;
        puStack_150 = (undefined4 *)0x812328;
        iStack_14c = FUN_00616b60();
        puStack_150 = (undefined4 *)0x812334;
        FUN_0080af70();
        *(undefined1 *)(unaff_EBP + -4) = 0;
        iStack_14c = 0x812343;
        FUN_0061e278();
      }
      iStack_14c = *(undefined4 *)(unaff_EBP + 8);
      puStack_150 = (undefined4 *)0x81234d;
      FUN_0080fca0();
      *(undefined4 *)(extraout_ECX + 0x1334) = 1;
    }
    if (*(int *)(unaff_EBP + -0x18) == 6) {
      iStack_14c = 6;
      puStack_150 = (undefined4 *)0x81236a;
      iStack_14c = FUN_00616ee0();
      *(undefined1 *)(unaff_EBP + -4) = 3;
      puStack_150 = (undefined4 *)0x812376;
      uVar2 = FUN_00616b60();
      *(undefined1 **)(unaff_EBP + 8) = auStack_17c;
      FUN_00616ee0(uVar2);
      FUN_00617200(unaff_EBP + -0x90);
      iStack_14c = 0x81239e;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 0;
      iStack_14c = 0x8123ad;
      FUN_0061e278();
      *(undefined4 *)(extraout_ECX + 0x1334) = 1;
    }
    iStack_14c = 1;
    puStack_150 = (undefined4 *)0x8123c4;
    iStack_14c = FUN_00616ee0();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    puStack_150 = (undefined4 *)0x8123d0;
    iStack_14c = FUN_00616b60();
    puStack_150 = (undefined4 *)0x8123dc;
    FUN_0080af70();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_0061e278();
  }
LAB_0081241a:
  uVar1 = *(undefined1 *)(unaff_EBP + -0xd);
LAB_0081241d:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}

