// FUN_008111b0 at 008111b0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_008111b0(void)

{
  undefined4 *puVar1;
  char *_Src;
  int iVar2;
  undefined4 uVar3;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_1bdc [656];
  undefined4 uStack_194c;
  int iStack_1948;
  undefined1 auStack_1944 [44];
  undefined4 uStack_1918;
  undefined4 uStack_1914;
  int iStack_1910;
  int iStack_190c;
  undefined1 auStack_1908 [20];
  undefined4 uStack_18f4;
  int iStack_18f0;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00617100();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  FUN_00803350();
  iStack_190c = unaff_EBP + 0x10;
  *(undefined1 **)(unaff_EBP + -0x14) = auStack_1908;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iStack_1910 = 0x811200;
  FUN_00616f50();
  iStack_190c = unaff_EBP + -0x4d0;
  iStack_1910 = 0x81120e;
  FUN_00810730();
  if (*(short *)(*(int *)(unaff_EBP + 8) + 0x28) != 0) {
    FUN_004e4d5e();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_004e4d5e();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    _Src = (char *)FUN_00807e30();
    FUN_004e4eda();
    iStack_18f0 = 0x81125d;
    _sscanf(_Src,&DAT_00c60c80);
    FUN_006167c0();
    FUN_006167c0();
    FUN_0080ad90();
    *(int *)(unaff_EBP + -0x20) = unaff_EBP + -300;
    *(undefined4 *)(unaff_EBP + -0x24) = 1;
    FUN_0082a4ba();
    iVar2 = FUN_00616b60();
    if (iVar2 == -0x4b9d70da) {
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      FUN_006167c0();
      FUN_00810850();
      FUN_0082a00d();
      FUN_00616b60();
      FUN_00489380();
      puVar1 = (undefined4 *)*extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 5;
      (*(code *)*puVar1)();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      if (*(int *)(unaff_EBP + -0x4d4) != 0) {
        _free(*(void **)(unaff_EBP + -0x4d4));
      }
      iStack_1910 = unaff_EBP + -0x58;
      *(int **)(unaff_EBP + 8) = &iStack_190c;
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      uStack_1914 = 0x8113a0;
      FUN_004e1d86();
      iStack_1910 = unaff_EBP + -0xc4;
      *(undefined1 *)(unaff_EBP + -4) = 6;
      uStack_1914 = 0x8113b6;
      uStack_1914 = FUN_00802fe0();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      uStack_1918 = 0x8113c2;
      iStack_1948 = FUN_0082a00d();
      *(undefined1 **)(unaff_EBP + -0x14) = auStack_1944;
      uStack_194c = 0x8113d0;
      FUN_004e1cbf();
      iStack_1948 = unaff_EBP + -0x1c8;
      *(undefined1 *)(unaff_EBP + -4) = 8;
      uStack_194c = 0x8113e2;
      FUN_0080c090();
      *(undefined1 *)(unaff_EBP + -4) = 9;
      iStack_190c = FUN_0082a00d();
      *(undefined1 **)(unaff_EBP + 8) = auStack_1908;
      iStack_1910 = 0x8113fc;
      FUN_004e1cbf();
      iStack_190c = unaff_EBP + -0x194;
      iStack_1910 = 0x81140e;
      FUN_00617770();
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 8;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      FUN_0061e278();
      FUN_004e1cbf();
      *(undefined1 *)(unaff_EBP + -4) = 10;
      uVar3 = FUN_0082a00d();
      *(undefined4 *)(unaff_EBP + 8) = uVar3;
      iVar2 = FUN_0082a00d();
      *(bool *)(unaff_EBP + 0xb) = iVar2 <= *(int *)(unaff_EBP + 8);
      *(undefined1 *)(unaff_EBP + -4) = 4;
      FUN_0061e278();
      if (*(char *)(unaff_EBP + 0xb) != '\0') {
        FUN_0082a00d();
        FUN_0080b470();
      }
    }
    else {
      iVar2 = FUN_00616b60();
      if (iVar2 == 0x42bf1709) {
        FUN_006167c0();
        FUN_006167c0();
        FUN_006167c0();
        FUN_0080b470();
        FUN_0082a00d();
        FUN_00616b60();
        iStack_18f0 = unaff_EBP + -0x18d4;
        uStack_18f4 = 0x811536;
        FUN_00489380();
        puVar1 = (undefined4 *)*extraout_ECX;
        *(undefined1 *)(unaff_EBP + -4) = 0xb;
        (*(code *)*puVar1)();
        *(undefined1 *)(unaff_EBP + -4) = 4;
        if (*(int *)(unaff_EBP + -0x4d4) != 0) {
          _free(*(void **)(unaff_EBP + -0x4d4));
        }
      }
      *(undefined1 *)(unaff_EBP + -0xd) = 0;
    }
    *(undefined1 **)(unaff_EBP + 8) = auStack_1bdc;
    FUN_0061dc39(unaff_EBP + -0x4d0);
    FUN_0061e21c();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0061e278();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_0061e278();
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_00802e50();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00616a70();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + -0xd);
}

