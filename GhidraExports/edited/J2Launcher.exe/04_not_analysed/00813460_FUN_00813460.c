// FUN_00813460 at 00813460

undefined4 FUN_00813460(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_4cc [36];
  undefined4 uStack_4a8;
  int iStack_4a4;
  int iStack_4a0;
  int iStack_49c;
  
  FUN_005d811c();
  if ((PTR_PTR_00a3d3c4 == (undefined *)0x0) || (*(int **)(extraout_ECX + 0x2f4) == (int *)0x0)) {
LAB_00813663:
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(**(int **)(extraout_ECX + 0x2f4) + 4);
    iStack_49c = 0;
    iStack_4a0 = 0x81349f;
    FUN_004e1cbf();
    *(undefined4 *)(unaff_EBP + -4) = 0;
    while( true ) {
      iStack_49c = unaff_EBP + -0x44;
      iStack_4a0 = 0x813621;
      iVar3 = FUN_0082a00d();
      if (iVar1 <= iVar3) break;
      iStack_49c = unaff_EBP + -0x44;
      iStack_4a0 = 0x8134b2;
      iStack_49c = FUN_0082a00d();
      iStack_4a0 = unaff_EBP + -0x498;
      iStack_4a4 = 0x8134c5;
      FUN_0061dd92();
      iStack_49c = unaff_EBP + -0x2fc;
      *(undefined1 *)(unaff_EBP + -4) = 1;
      iStack_4a0 = 0x8134d7;
      iVar3 = FUN_00616b60();
      if (iVar3 == *(int *)(unaff_EBP + 8)) {
        iStack_49c = unaff_EBP + -0x260;
        iStack_4a0 = 0x8134ee;
        iVar3 = FUN_00616b60();
        if (iVar3 != 0) {
          iStack_49c = unaff_EBP + -0x22c;
          iStack_4a0 = 0x813504;
          iVar3 = FUN_00616b60();
          if (iVar3 == 0x118fe081) {
            iStack_49c = 0x81351a;
            FUN_00803350();
            *(undefined1 **)(unaff_EBP + -0x10) = auStack_4cc;
            *(undefined1 *)(unaff_EBP + -4) = 2;
            *(undefined4 *)(unaff_EBP + -0x54) = 1;
            FUN_00616f50(unaff_EBP + -0x260);
            FUN_00617200(unaff_EBP + -0x128);
            iStack_49c = 0x813556;
            FUN_0061e278();
            *(undefined1 **)(unaff_EBP + -0x10) = auStack_4cc;
            FUN_00616f50(unaff_EBP + -0x22c);
            FUN_00617200(unaff_EBP + -0x15c);
            iStack_49c = 0x813587;
            FUN_0061e278();
            *(undefined1 **)(unaff_EBP + -0x10) = auStack_4cc;
            FUN_00616f50(unaff_EBP + -0x1f8);
            FUN_00617200(unaff_EBP + -400);
            iStack_49c = 0x8135b8;
            FUN_0061e278();
            iStack_49c = unaff_EBP + -0x1c4;
            iStack_4a0 = 0x8135c6;
            uVar2 = FUN_0082a00d();
            *(undefined4 *)(unaff_EBP + -0x58) = uVar2;
            *(int *)(unaff_EBP + -0x50) = unaff_EBP + -0xf4;
            iStack_4a0 = unaff_EBP + -0x54;
            iStack_4a4 = unaff_EBP + -0x498;
            uStack_4a8 = 0x8135e9;
            iVar3 = FUN_0082a617();
            *(undefined1 *)(unaff_EBP + -4) = 1;
            if (iVar3 != 0x600b2173) {
              iStack_49c = 0x813649;
              FUN_00802e50();
              *(undefined1 *)(unaff_EBP + -4) = 0;
              iStack_49c = 0x813657;
              FUN_00616a70();
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
              iStack_49c = 0x813663;
              FUN_0061e278();
              goto LAB_00813663;
            }
            iStack_49c = 0x8135ff;
            FUN_00802e50();
          }
        }
      }
      *(undefined1 *)(unaff_EBP + -4) = 0;
      iStack_49c = 0x81360d;
      FUN_00616a70();
      iStack_49c = 0;
      iStack_4a0 = 0x813616;
      FUN_004e4eb5();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iStack_49c = 0x813635;
    FUN_0061e278();
    iStack_49c = 0x813640;
    FUN_00829ca9();
    uVar2 = 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

