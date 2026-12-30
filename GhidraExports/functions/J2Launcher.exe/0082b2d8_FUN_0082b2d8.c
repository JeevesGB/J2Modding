// FUN_0082b2d8 at 0082b2d8

undefined4 FUN_0082b2d8(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_7a0 [720];
  undefined4 uStack_4d0;
  int iStack_4cc;
  undefined1 auStack_4c8 [24];
  undefined4 uStack_4b0;
  int iStack_4ac;
  undefined *puStack_4a8;
  undefined1 *puStack_4a4;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  FUN_00803350();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_006167c0();
  FUN_006167c0();
  FUN_00616ee0();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_00616ee0();
  piVar1 = *(int **)(unaff_EBP + 0x14);
  iVar2 = *piVar1;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  (**(code **)(iVar2 + 4))();
  puStack_4a4 = &LAB_004e0821;
  puStack_4a8 = PTR_DAT_00a12220;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iStack_4ac = (*(char *)(unaff_EBP + 0x18) != '\0') + 0x38;
  uStack_4b0 = 0x82b37b;
  FUN_004e1aab();
  if (*(int *)(unaff_EBP + -0x10) == 5) {
    do {
      FUN_00829cb5();
      FUN_0082ad6e();
      *(undefined1 *)(unaff_EBP + -4) = 4;
      iStack_4cc = FUN_00616b60();
      *(undefined1 **)(unaff_EBP + 0x18) = auStack_4c8;
      uStack_4d0 = 0x82b3ba;
      FUN_00616ee0();
      iStack_4cc = unaff_EBP + -0x188;
      uStack_4d0 = 0x82b3c9;
      FUN_00617200();
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 3;
      FUN_0061e278();
      FUN_00829cde();
      iVar2 = FUN_00616b60();
      if (iVar2 == 0) {
        puStack_4a4 = &LAB_004e0821;
        puStack_4a8 = PTR_DAT_00a12220;
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
        iStack_4ac = 0x3a;
        uStack_4b0 = 0x82b41a;
        FUN_004e1aab();
      }
      if (*(int *)(unaff_EBP + -0x10) != 3) break;
      iVar2 = FUN_00616b60();
    } while (iVar2 == 0);
    iVar2 = FUN_00616b60();
    if (iVar2 != 0) {
      FUN_006167c0();
    }
  }
  iVar2 = FUN_00616b60();
  if (iVar2 == 0) {
    FUN_00616ee0();
    *(undefined4 *)(unaff_EBP + -0x18) = 1;
  }
  else {
    (**(code **)(*piVar1 + 4))();
    FUN_00617100();
    *(undefined1 *)(unaff_EBP + -4) = 5;
    puStack_4a4 = (undefined1 *)0x82b490;
    FID_conflict__memcpy((void *)(unaff_EBP + -0x490),*(void **)(unaff_EBP + 0xc),0x30);
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    *(undefined4 *)(unaff_EBP + -0x84) = 0;
    FUN_00810850();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    *(undefined1 **)(unaff_EBP + 0x18) = auStack_7a0;
    FUN_0061dc39(unaff_EBP + -0x490);
    FUN_0061dfdf();
    FUN_00616ee0();
    *(undefined4 *)(unaff_EBP + -0x18) = 1;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_00616a70();
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00802e50();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

