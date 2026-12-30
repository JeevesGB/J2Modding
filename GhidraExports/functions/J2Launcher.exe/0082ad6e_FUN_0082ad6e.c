// FUN_0082ad6e at 0082ad6e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0082ad6e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 uStack_14c0;
  undefined4 uStack_14bc;
  undefined4 uStack_14b8;
  undefined1 auStack_14b4 [16];
  undefined4 uStack_14a4;
  int iStack_14a0;
  undefined4 uStack_149c;
  int iStack_1498;
  int iStack_1494;
  int iStack_1490;
  char *pcStack_148c;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined2 *)(unaff_EBP + -0xe) = 0;
  FUN_0082a31a();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = FUN_00616b60();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  if (iVar1 != 0) {
    *(undefined2 *)(unaff_EBP + -0xe) = 99;
  }
  iVar1 = **(int **)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x24) = 0x10;
  (**(code **)(iVar1 + 4))();
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  pcStack_148c = (char *)(unaff_EBP + -0x74);
  *(undefined4 *)(unaff_EBP + -0x2c) = 8;
  iStack_1490 = 0x82adf5;
  FUN_004e0e52();
  iStack_1490 = unaff_EBP + -0x20;
  iStack_1494 = unaff_EBP + -0x24;
  iStack_1498 = unaff_EBP + -0x1c;
  iStack_14a0 = unaff_EBP + -0x74;
  uStack_149c = 0xd;
  uStack_14a4 = 0x82ae0c;
  FUN_004e0f1b();
  if (*(int *)(unaff_EBP + -0x20) == 1) {
    iStack_1490 = unaff_EBP + -0x1478;
    pcStack_148c = s_7001B643C92D7BF810470770A0B5179E_00c956b0;
    iStack_1494 = 0x82ae3d;
    FUN_00489380();
    iVar1 = **(int **)(unaff_EBP + 0xc);
    *(undefined4 *)(unaff_EBP + -4) = 1;
    (**(code **)(iVar1 + 4))();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x78) != 0) {
      _free(*(void **)(unaff_EBP + -0x78));
    }
    uStack_14b8 = FUN_00616ee0();
    *(undefined1 **)(unaff_EBP + 0xc) = auStack_14b4;
    *(undefined4 *)(unaff_EBP + -4) = 2;
    uStack_14bc = 0x82ae95;
    FUN_00802fe0();
    uStack_14bc = 0x82ae9c;
    FUN_008106c0();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0061e278();
    pcStack_148c = (char *)0x82aec7;
    uVar2 = FUN_00616ee0();
    *(undefined4 **)(unaff_EBP + 0xc) = &uStack_14c0;
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_0082aa69(uVar2);
    FUN_0082a7fe();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0061e278();
    pcStack_148c = (char *)0x82aef9;
    FUN_00616ee0();
    *(undefined4 *)(unaff_EBP + -4) = 4;
    pcStack_148c = (char *)0x82af08;
    uStack_14bc = FUN_00616b60();
    *(undefined4 **)(unaff_EBP + 0xc) = &uStack_14b8;
    uStack_14c0 = 0x82af16;
    FUN_00616ee0();
    uStack_14bc = 0x82af1d;
    FUN_00810600();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0061e278();
  }
  else {
    pcStack_148c = (char *)0x82b298;
    FUN_00489380();
    iVar1 = **(int **)(unaff_EBP + 0xc);
    *(undefined4 *)(unaff_EBP + -4) = 5;
    (**(code **)(iVar1 + 8))();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x78) != 0) {
      pcStack_148c = "Yj";
      _free(*(void **)(unaff_EBP + -0x78));
    }
  }
  pcStack_148c = (char *)0x82b2c4;
  FUN_00616ee0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

