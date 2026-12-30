// FUN_0082a844 at 0082a844

undefined4 FUN_0082a844(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_22c [36];
  undefined4 uStack_208;
  undefined4 uStack_204;
  int iStack_200;
  int *piStack_1fc;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  piStack_1fc = (int *)0x82a868;
  FUN_00803350();
  piVar1 = *(int **)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  piStack_1fc = (int *)0x82a878;
  cVar2 = FUN_0082a3ad();
  if (cVar2 == '\0') {
    piStack_1fc = (int *)0x82a887;
    cVar2 = FUN_0082a40a();
    if (cVar2 == '\0') {
      piStack_1fc = (int *)(unaff_EBP + -0x1fc);
      iStack_200 = 0x82a89d;
      piStack_1fc = (int *)FUN_008032f0();
      *(undefined1 *)(unaff_EBP + -4) = 2;
      iStack_200 = 0x82a8a9;
      piStack_1fc = (int *)FUN_0082a00d();
      iStack_200 = 0x82a8b5;
      piStack_1fc = (int *)FUN_00616ee0();
      *(undefined1 *)(unaff_EBP + -4) = 3;
      iStack_200 = 0x82a8c1;
      piStack_1fc = (int *)FUN_00616b60();
      iStack_200 = 0x82a8cd;
      FUN_00616ee0();
      *(undefined1 *)(unaff_EBP + -4) = 6;
      piStack_1fc = (int *)0x82a8dc;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 5;
      piStack_1fc = (int *)0x82a8eb;
      FUN_0061e278();
      iStack_200 = unaff_EBP + -0x160;
      piStack_1fc = (int *)0x1;
      uStack_204 = 0x82a8fa;
      FUN_006167c0();
      iStack_200 = unaff_EBP + -300;
      piStack_1fc = (int *)0xef4f9a5;
      uStack_204 = 0x82a90d;
      FUN_006167c0();
      *(undefined1 **)(unaff_EBP + 0x10) = auStack_22c;
      FUN_00616f50(unaff_EBP + -0x8c);
      FUN_00617200(unaff_EBP + -0xc0);
      piStack_1fc = (int *)0x82a93e;
      FUN_0061e278();
      piStack_1fc = (int *)0x0;
      *(undefined4 *)(unaff_EBP + -0x24) = 1;
      *(int *)(unaff_EBP + -0x20) = unaff_EBP + -0x160;
      iStack_200 = 0x82a954;
      FUN_00616d20();
      iStack_200 = unaff_EBP + -0x24;
      uStack_204 = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined1 *)(unaff_EBP + -4) = 7;
      uStack_208 = 0x82a968;
      piStack_1fc = piVar1;
      iVar3 = FUN_0082a4ba();
      if (iVar3 == 0x600b2173) {
        piStack_1fc = (int *)(unaff_EBP + -300);
        iStack_200 = 0x82a9e6;
        iVar3 = FUN_00616b60();
        iStack_200 = unaff_EBP + -0x58;
        uStack_204 = 0x82a9fe;
        piStack_1fc = (int *)(uint)(iVar3 == -0x4b9d70da);
        FUN_006167c0();
        iStack_200 = 0x82aa07;
        piStack_1fc = (int *)(uint)(iVar3 == -0x4b9d70da);
        FUN_00616ee0();
        *(undefined4 *)(unaff_EBP + -0x10) = 1;
      }
      else {
        piStack_1fc = (int *)s_700115496DFC99F7DFB58464E31BAE02_00c95548;
        iStack_200 = 0x82a97b;
        (**(code **)(*piVar1 + 8))();
        piStack_1fc = (int *)0x0;
        iStack_200 = 0x82a988;
        piStack_1fc = (int *)FUN_004e1cbf();
        *(undefined1 *)(unaff_EBP + -4) = 8;
        iStack_200 = 0x82a994;
        piStack_1fc = (int *)FUN_0082a00d();
        iStack_200 = 0x82a9a0;
        piStack_1fc = (int *)FUN_00616ee0();
        *(undefined1 *)(unaff_EBP + -4) = 9;
        iStack_200 = 0x82a9ac;
        piStack_1fc = (int *)FUN_00616b60();
        iStack_200 = 0x82a9b5;
        FUN_00616ee0();
        *(undefined4 *)(unaff_EBP + -0x10) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 8;
        piStack_1fc = (int *)0x82a9c7;
        FUN_0061e278();
        *(undefined1 *)(unaff_EBP + -4) = 7;
        piStack_1fc = (int *)0x82a9d6;
        FUN_0061e278();
      }
      *(undefined1 *)(unaff_EBP + -4) = 5;
      piStack_1fc = (int *)0x82aa16;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 1;
      piStack_1fc = (int *)0x82aa21;
      FUN_0061e278();
      goto LAB_0082aa2f;
    }
  }
  piStack_1fc = (int *)0x1;
  iStack_200 = 0x82aa2c;
  FUN_00616ee0();
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
LAB_0082aa2f:
  *(undefined1 *)(unaff_EBP + -4) = 0;
  piStack_1fc = (int *)0x82aa3e;
  FUN_00802e50();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

