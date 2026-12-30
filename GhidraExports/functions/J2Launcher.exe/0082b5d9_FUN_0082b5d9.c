// FUN_0082b5d9 at 0082b5d9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0082b5d9(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined4 uStack_26c;
  int iStack_268;
  undefined1 auStack_264 [28];
  undefined4 uStack_248;
  int iStack_244;
  int iStack_240;
  int *piStack_23c;
  int *piStack_238;
  int *piStack_234;
  
  FUN_005d811c();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  piStack_234 = (int *)0x82b601;
  FUN_00803350();
  piStack_234 = (int *)0x0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piStack_238 = (int *)0x82b610;
  FUN_00616d20();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  piStack_238 = (int *)0x82b61f;
  piStack_234 = (int *)(extraout_ECX + 0x14);
  iVar2 = FUN_00616b60();
  if (iVar2 != 0) goto LAB_0082ba2b;
  piStack_234 = (int *)0x1;
  piStack_23c = (int *)0x82b633;
  piStack_238 = (int *)(extraout_ECX + 0x14);
  FUN_006167c0();
  if ((DAT_00a0b6a1 == '\0') || (DAT_00a0b6a3 != '\0')) {
    piStack_234 = (int *)s_7001F50518A3E7498EF1DA51200D29A4_00c95910;
    piStack_238 = (int *)0x82ba2b;
    (**(code **)(**(int **)(unaff_EBP + 0x10) + 4))();
    goto LAB_0082ba2b;
  }
  piStack_238 = (int *)(unaff_EBP + -0x194);
  piStack_234 = (int *)0x1;
  piStack_23c = (int *)0x82b65a;
  FUN_006167c0();
  piStack_238 = (int *)(unaff_EBP + -0x160);
  piStack_234 = (int *)0xef4f9a5;
  piStack_23c = (int *)0x82b66d;
  FUN_006167c0();
  piStack_234 = (int *)0x0;
  piStack_238 = (int *)0x82b679;
  FUN_00616ee0();
  piVar1 = *(int **)(unaff_EBP + 0x10);
  piStack_238 = *(int **)(unaff_EBP + 8);
  piStack_23c = (int *)(unaff_EBP + -0x48);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iStack_240 = 0x82b690;
  piStack_234 = piVar1;
  piStack_234 = (int *)FUN_0082a844();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  piStack_238 = (int *)0x82b69c;
  iStack_268 = FUN_00616b60();
  *(undefined1 **)(unaff_EBP + 0x10) = auStack_264;
  uStack_26c = 0x82b6aa;
  FUN_00616ee0();
  iStack_268 = unaff_EBP + -0x8c;
  uStack_26c = 0x82b6bc;
  FUN_00617200();
  piStack_234 = (int *)0x82b6c4;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  piStack_234 = (int *)0x82b6d0;
  FUN_0061e278();
  if (piVar1[0x710] == 0) {
    piStack_234 = (int *)(unaff_EBP + -0x48);
    DAT_00a0b698 = 1;
    piStack_238 = (int *)0x82b6ee;
    piStack_234 = (int *)FUN_0082a31a();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    piStack_238 = (int *)0x82b6fa;
    uVar3 = FUN_00616b60();
    *(undefined4 *)(unaff_EBP + 0x10) = uVar3;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    piStack_234 = (int *)0x82b709;
    FUN_0061e278();
    if (*(int *)(unaff_EBP + 0x10) == 0) {
      piStack_234 = (int *)(unaff_EBP + -0x48);
      piStack_238 = (int *)0x82b736;
      piStack_234 = (int *)FUN_0080b3a0();
      *(undefined1 *)(unaff_EBP + -4) = 6;
      *(undefined4 *)(unaff_EBP + -0x14) = 1;
      piStack_238 = (int *)0x82b745;
      iVar2 = FUN_00616b60();
      if (iVar2 == 0) {
        piStack_234 = (int *)(unaff_EBP + -0xc0);
        piStack_238 = (int *)0x82b757;
        iVar2 = FUN_00616b60();
        *(undefined1 *)(unaff_EBP + 0x13) = 0;
        if (iVar2 == 0) goto LAB_0082b75e;
      }
      else {
LAB_0082b75e:
        *(undefined1 *)(unaff_EBP + 0x13) = 1;
      }
      *(undefined4 *)(unaff_EBP + -4) = 2;
      piStack_234 = (int *)0x82b771;
      FUN_0061e278();
      if (*(char *)(unaff_EBP + 0x13) != '\0') {
        piStack_234 = (int *)s_7001BEE5BA561EBA2868649B9D526EBA_00c95d08;
        piStack_238 = (int *)0x82b782;
        (**(code **)(*piVar1 + 4))();
        piStack_234 = (int *)0x0;
        piStack_23c = *(int **)(unaff_EBP + 0xc);
        iStack_244 = unaff_EBP + -0x8c;
        iStack_240 = *(undefined4 *)(unaff_EBP + 8);
        uStack_248 = 0x82b799;
        piStack_238 = piVar1;
        piStack_234 = (int *)FUN_0082b2d8();
        *(undefined1 *)(unaff_EBP + -4) = 7;
        goto LAB_0082b79d;
      }
    }
    else {
      piStack_234 = (int *)0x1;
      piStack_23c = *(int **)(unaff_EBP + 0xc);
      iStack_244 = unaff_EBP + -0x8c;
      iStack_240 = *(undefined4 *)(unaff_EBP + 8);
      uStack_248 = 0x82b725;
      piStack_238 = piVar1;
      piStack_234 = (int *)FUN_0082b2d8();
      *(undefined1 *)(unaff_EBP + -4) = 5;
LAB_0082b79d:
      piStack_238 = (int *)0x82b7a5;
      iStack_268 = FUN_00616b60();
      *(undefined1 **)(unaff_EBP + 0xc) = auStack_264;
      uStack_26c = 0x82b7b3;
      FUN_00616ee0();
      iStack_268 = unaff_EBP + -0x48;
      uStack_26c = 0x82b7c2;
      FUN_00617200();
      piStack_234 = (int *)0x82b7ca;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 2;
      piStack_234 = (int *)0x82b7d6;
      FUN_0061e278();
    }
    DAT_00a0b698 = 0;
  }
  else {
    piStack_234 = (int *)s_7001C9F3DD660ED08C895A0D827A8DDA_00c95c70;
    piStack_238 = (int *)0x82b7eb;
    (**(code **)(*piVar1 + 4))();
    piStack_238 = (int *)(unaff_EBP + -0x48);
    piStack_23c = (int *)0x82b7f6;
    piStack_23c = (int *)FUN_0080b3a0();
    *(undefined1 *)(unaff_EBP + -4) = 8;
    *(undefined4 *)(unaff_EBP + -0x14) = 2;
    iStack_240 = 0x82b809;
    iVar2 = FUN_00616b60();
    if (iVar2 == 0) {
      piStack_23c = (int *)(unaff_EBP + -0xc0);
      iStack_240 = 0x82b81b;
      iVar2 = FUN_00616b60();
      *(undefined1 *)(unaff_EBP + 0xf) = 0;
      if (iVar2 == 0) goto LAB_0082b822;
    }
    else {
LAB_0082b822:
      *(undefined1 *)(unaff_EBP + 0xf) = 1;
    }
    *(undefined4 *)(unaff_EBP + -4) = 2;
    piStack_23c = (int *)0x82b835;
    FUN_0061e278();
    if (*(char *)(unaff_EBP + 0xf) == '\0') {
      _DAT_00a0b69c = 0;
      piStack_23c = (int *)s_7001C9F3DD660ED08C895A0D827A8DDA_00c95bc0;
    }
    else {
      piStack_23c = (int *)(unaff_EBP + -0x48);
      iStack_240 = 0x82b845;
      piStack_23c = (int *)FUN_0080b3a0();
      *(undefined1 *)(unaff_EBP + -4) = 9;
      iStack_240 = 0x82b851;
      uVar3 = FUN_00616b60();
      *(undefined4 *)(unaff_EBP + 0xc) = uVar3;
      *(undefined1 *)(unaff_EBP + -4) = 2;
      piStack_23c = (int *)0x82b860;
      FUN_0061e278();
      piStack_23c = (int *)s_7001C9F3DD660ED08C895A0D827A8DDA_00c95c08;
      _DAT_00a0b69c = (*(int *)(unaff_EBP + 0xc) != 0) + 1;
    }
    iStack_240 = 0x82b887;
    (**(code **)(*piVar1 + 4))();
  }
  piStack_234 = (int *)s_7001901B75D2EBA6DA175757F21DB165_00c95b28;
  piStack_238 = (int *)0x82b893;
  (**(code **)(*piVar1 + 4))();
  piStack_238 = (int *)(unaff_EBP + -0x1c8);
  piStack_23c = (int *)0x82b8a1;
  piStack_23c = (int *)FUN_008032f0();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  iStack_240 = 0x82b8ad;
  piStack_23c = (int *)FUN_0082a00d();
  iStack_240 = 0x82b8b6;
  piStack_23c = (int *)FUN_00616ee0();
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  iStack_240 = 0x82b8c2;
  piStack_23c = (int *)FUN_00616b60();
  iStack_240 = 0x82b8ce;
  FUN_00616ee0();
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  piStack_23c = (int *)0x82b8da;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  piStack_23c = (int *)0x82b8e9;
  FUN_0061e278();
  iStack_240 = unaff_EBP + -0x194;
  piStack_23c = (int *)0x1;
  iStack_244 = 0x82b8f8;
  FUN_006167c0();
  iStack_240 = unaff_EBP + -0x160;
  piStack_23c = (int *)0x118fe081;
  iStack_244 = 0x82b90b;
  FUN_006167c0();
  piStack_23c = (int *)(unaff_EBP + -0xf4);
  iStack_240 = 0x82b919;
  iVar2 = FUN_00616b60();
  if (iVar2 != 0) {
    iStack_240 = unaff_EBP + -0x160;
    piStack_23c = (int *)0x66e40856;
    iStack_244 = 0x82b930;
    FUN_006167c0();
  }
  *(undefined4 **)(unaff_EBP + 0xc) = &uStack_26c;
  FUN_00616f50(unaff_EBP + -0x8c);
  FUN_00617200(unaff_EBP + -0x230);
  piStack_23c = (int *)0x82b961;
  FUN_0061e278();
  piStack_23c = (int *)0x0;
  *(undefined4 *)(unaff_EBP + -0x58) = 1;
  *(int *)(unaff_EBP + -0x54) = unaff_EBP + -0x194;
  iStack_240 = 0x82b979;
  FUN_00616d20();
  iStack_240 = unaff_EBP + -0x58;
  iStack_244 = *(int *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 0xf;
  uStack_248 = 0x82b98d;
  piStack_23c = piVar1;
  iVar2 = FUN_0082a4ba();
  if (iVar2 == 0x600b2173) {
    piStack_23c = (int *)s_7001C1FEA3C8BED9895FA0FB26C5E53D_00c95a48;
    iStack_240 = 0x82b9ac;
    (**(code **)(*piVar1 + 4))();
  }
  else {
    piStack_23c = (int *)s_7001C1FEA3C8BED9895FA0FB26C5E53D_00c95aa0;
    iStack_240 = 0x82b9a2;
    (**(code **)(*piVar1 + 8))();
  }
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  piStack_234 = (int *)0x82b9bb;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  piStack_234 = (int *)0x82b9c7;
  FUN_0061e278();
  piStack_234 = (int *)(unaff_EBP + -0x160);
  piStack_238 = (int *)0x82b9d5;
  iVar2 = FUN_00616b60();
  if (iVar2 == 0x66e40856) {
    piStack_238 = (int *)(unaff_EBP + 0xc);
    piStack_23c = (int *)(unaff_EBP + 0x10);
    iStack_240 = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + 0x10) = 0;
    *(undefined4 *)(unaff_EBP + 0xc) = 0;
    iStack_244 = 0x82b9f6;
    piStack_234 = piVar1;
    iVar2 = FUN_0082a6ad();
    if (iVar2 == 0x600b2173) {
      piStack_234 = (int *)s_7001C1FEA3C8BED9895FA0FB26C5E53D_00c959f0;
    }
    else {
      piStack_234 = (int *)s_7001C1FEA3C8BED9895FA0FB26C5E53D_00c95998;
    }
    piStack_238 = (int *)0x82ba0d;
    (**(code **)(*piVar1 + 4))();
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  piStack_234 = (int *)0x82ba1c;
  FUN_0061e278();
LAB_0082ba2b:
  *(undefined1 *)(unaff_EBP + -4) = 0;
  piStack_234 = (int *)0x82ba39;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  piStack_234 = (int *)0x82ba48;
  FUN_00802e50();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}

