// FUN_00810d30 at 00810d30

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_00810d30(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_1bc8 [744];
  undefined4 uStack_18e0;
  int iStack_18dc;
  char *pcStack_18d8;
  undefined4 uStack_18d4;
  int iStack_18d0;
  char *pcStack_18cc;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00617100();
  iStack_18dc = unaff_EBP + 0x10;
  *(char ***)(unaff_EBP + -0x14) = &pcStack_18d8;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  uStack_18e0 = 0x810d77;
  FUN_00616f50();
  iStack_18dc = unaff_EBP + -0x4a0;
  uStack_18e0 = 0x810d85;
  FUN_00810730();
  if (*(short *)(*(int *)(unaff_EBP + 8) + 0x28) == 0) goto LAB_00811173;
  FUN_0082b5d9();
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uVar2 = FUN_00807e30();
  *(undefined4 *)(unaff_EBP + 8) = uVar2;
  FUN_004e4eda();
  _sscanf(*(char **)(unaff_EBP + 8),&DAT_00c60c80);
  FUN_00803350();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_006167c0();
  FUN_006167c0();
  FUN_0080ad90();
  *(int *)(unaff_EBP + -0xc0) = unaff_EBP + -0x164;
  *(undefined4 *)(unaff_EBP + -0xc4) = 1;
  FUN_0082a4ba();
  FUN_0080b0f0();
  iVar3 = FUN_00616b60();
  if (iVar3 == -0x4b9d70da) {
    pcStack_18cc = (char *)0x810ea4;
    FUN_006167c0();
    pcStack_18cc = (char *)0x810eb7;
    FUN_006167c0();
    pcStack_18cc = (char *)0x810eca;
    FUN_006167c0();
    pcStack_18cc = (char *)0x810edf;
    FUN_00810850();
    uVar2 = FUN_0082a00d();
    *(undefined4 *)(unaff_EBP + 8) = uVar2;
    FUN_0082a00d();
    iStack_18d0 = unaff_EBP + -0x18a4;
    pcStack_18cc = s_700136009470A2486411074DB4370AE9_00c919f0;
    uStack_18d4 = 0x810f10;
    FUN_00489380();
    puVar1 = (undefined4 *)*extraout_ECX;
    *(undefined1 *)(unaff_EBP + -4) = 5;
    (*(code *)*puVar1)();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    if (*(int *)(unaff_EBP + -0x4a4) != 0) {
      pcStack_18cc = (char *)0x810f35;
      _free(*(void **)(unaff_EBP + -0x4a4));
    }
    pcStack_18cc = (char *)(unaff_EBP + 8);
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
    iStack_18d0 = 0x810f4f;
    FUN_0080b0f0();
    FUN_0082a00d();
    FUN_0082a00d();
    FUN_004e1cbf();
    *(undefined1 *)(unaff_EBP + -4) = 6;
    uVar2 = FUN_004e1cbf();
    *(undefined4 *)(unaff_EBP + 8) = uVar2;
    *(undefined1 *)(unaff_EBP + -4) = 7;
    *(undefined4 *)(unaff_EBP + -0x18) = 1;
    uVar2 = FUN_0082a00d();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
    iVar3 = FUN_0082a00d();
    iVar4 = FUN_0082a00d();
    if ((iVar3 * 0x14) / iVar4 + 1 < *(int *)(unaff_EBP + -0x14)) {
LAB_00810fda:
      iVar3 = FUN_0082a00d();
      *(undefined1 *)(unaff_EBP + 0xb) = 0;
      if (iVar3 < 4) goto LAB_00810fee;
    }
    else {
      iVar3 = FUN_0082a00d();
      if (iVar3 % 3 != 0) goto LAB_00810fda;
LAB_00810fee:
      *(undefined1 *)(unaff_EBP + 0xb) = 1;
    }
    *(undefined4 *)(unaff_EBP + -4) = 6;
    FUN_0061e278();
    if (*(char *)(unaff_EBP + 0xb) != '\0') {
      uVar2 = FUN_004e1cbf();
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      *(undefined1 *)(unaff_EBP + -4) = 8;
      FUN_0082a00d();
      FUN_0082a00d();
      pcStack_18cc = (char *)(unaff_EBP + -0x4a0);
      iStack_18d0 = 0x81104b;
      FUN_0080b470();
      *(undefined1 *)(unaff_EBP + -4) = 6;
      FUN_0061e278();
    }
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_0061e278();
  }
  else {
    iVar3 = FUN_00616b60();
    if (iVar3 == 0x42bf1709) {
      pcStack_18cc = (char *)0x811097;
      FUN_006167c0();
      pcStack_18cc = (char *)0x8110aa;
      FUN_006167c0();
      pcStack_18cc = (char *)0x8110bd;
      FUN_006167c0();
      pcStack_18cc = (char *)(unaff_EBP + -0x4a0);
      iStack_18d0 = 0x8110ce;
      FUN_0080b470();
      iStack_18d0 = unaff_EBP + -0x4c;
      uStack_18d4 = 0x8110d9;
      uVar2 = FUN_0082a00d();
      *(undefined4 *)(unaff_EBP + 8) = uVar2;
      iStack_18d0 = unaff_EBP + -0xb4;
      uStack_18d4 = 0x8110ea;
      uStack_18d4 = FUN_0082a00d();
      iStack_18d0 = *(undefined4 *)(unaff_EBP + 8);
      iStack_18dc = unaff_EBP + -0x18a4;
      pcStack_18d8 = s_700136009470A2486411074DB4370AE9_00c91a40;
      uStack_18e0 = 0x8110ff;
      iStack_18d0 = FUN_00489380();
      puVar1 = (undefined4 *)*extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 9;
      uStack_18d4 = 0x81110d;
      (*(code *)*puVar1)();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      if (*(int *)(unaff_EBP + -0x4a4) != 0) {
        _free(*(void **)(unaff_EBP + -0x4a4));
      }
    }
    *(undefined1 *)(unaff_EBP + -0xd) = 0;
  }
  *(undefined1 **)(unaff_EBP + 8) = auStack_1bc8;
  FUN_0061dc39(unaff_EBP + -0x4a0);
  FUN_0061e21c();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_00802e50();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0061e278();
LAB_00811173:
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00616a70();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + -0xd);
}

