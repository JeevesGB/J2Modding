// FUN_008517c0 at 008517c0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_008517c0(void)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_14bc [52];
  
  FUN_005d811c();
  iVar2 = *(int *)(extraout_ECX + 0xc);
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  *(undefined1 *)(extraout_ECX + 0x100d8) = 0;
  if (iVar2 == 0) {
    *(undefined1 **)(unaff_EBP + -0x14) = auStack_14bc;
    FUN_00616ee0(*(undefined4 *)(unaff_EBP + 0x14));
    iVar2 = FUN_0084f360();
    if (iVar2 != 0x600b2173) goto LAB_00851aec;
  }
  if (*(int *)(extraout_ECX + 0x24) == 0) {
    pvVar3 = operator_new(0x10);
    *(void **)(extraout_ECX + 0x24) = pvVar3;
  }
  *(undefined4 *)(extraout_ECX + 0x28) = *(undefined4 *)(unaff_EBP + 8);
  FUN_006167c0();
  if (*(int *)(extraout_ECX + 0xc) == 0) {
    cVar1 = FUN_0085a940();
    if (cVar1 == '\0') {
      (**(code **)**(undefined4 **)(extraout_ECX + 4))();
    }
    iVar2 = FUN_00851370();
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
    if (iVar2 == -0x621e36c) {
LAB_0085192a:
      iVar2 = -0x72bd5d06;
      goto LAB_00851aec;
    }
    if (iVar2 == 0x59babbc) {
      iVar2 = -0x726f0eb2;
    }
    if (iVar2 == -0x3fcc2bcd) {
      iVar2 = FUN_00864790();
      if (iVar2 == 0) {
        iVar2 = -0x726f0eb2;
        goto LAB_008518ac;
      }
    }
    else {
LAB_008518ac:
      if (iVar2 == -0x726f0eb2) {
        FUN_00861ed0();
        uVar4 = FUN_0083fa30();
        *(undefined4 *)(extraout_ECX + 0x10) = uVar4;
        if (*(int *)(extraout_ECX + 0xc) == 0) {
          *(undefined4 *)(extraout_ECX + 0xc) = uVar4;
        }
        *(undefined4 *)(*(int *)(extraout_ECX + 4) + 0x10) = *(undefined4 *)(extraout_ECX + 0xc);
        FUN_008512c0();
        *(undefined4 *)(unaff_EBP + -4) = 0;
        uVar4 = FUN_0082a00d();
        iVar2 = *(int *)(extraout_ECX + 4);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(undefined4 *)(iVar2 + 8) = uVar4;
        FUN_0082a187();
        FUN_006167c0();
        cVar1 = FUN_0085f610();
        if (cVar1 == '\0') goto LAB_0085192a;
        iVar2 = FUN_00616b60();
        if (iVar2 == 0) {
          FUN_0083e450();
          FUN_0061e278();
        }
      }
    }
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      FUN_00489380();
      *(undefined4 *)(unaff_EBP + -4) = 2;
    }
    else {
      FUN_00489380();
      *(undefined4 *)(unaff_EBP + -4) = 1;
    }
    (**(code **)**(undefined4 **)(extraout_ECX + 4))();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x88) != 0) {
      _free(*(void **)(unaff_EBP + -0x88));
    }
    iVar2 = FUN_00867ab0();
    if (iVar2 != 0) {
      iVar2 = FUN_00868710();
      if (iVar2 == 0) {
        FUN_00489380();
        *(undefined4 *)(unaff_EBP + -4) = 4;
      }
      else {
        FUN_00489380();
        *(undefined4 *)(unaff_EBP + -4) = 3;
      }
      (**(code **)**(undefined4 **)(extraout_ECX + 4))();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (*(int *)(unaff_EBP + -0x88) != 0) {
        _free(*(void **)(unaff_EBP + -0x88));
      }
    }
  }
  else {
    iVar2 = FUN_00616b60();
    if (iVar2 == 0) {
      FUN_0083e450();
      FUN_0061e278();
    }
  }
  uVar4 = FUN_00864790();
  *(undefined4 *)(extraout_ECX + 0x10) = uVar4;
  cVar1 = FUN_00863580();
  if (cVar1 == '\0') {
LAB_00851ae0:
    iVar2 = 0x6841d87a;
  }
  else {
    if (*(char *)(unaff_EBP + -0xd) != '\0') {
      FUN_00852560();
      FUN_0083d2c0();
    }
    if (*(int *)(unaff_EBP + 0xc) != 0) {
      FUN_00843190();
      *(undefined4 *)(unaff_EBP + -4) = 5;
      iVar2 = FUN_0082a00d();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0061e278();
      if (iVar2 == 0) {
        if (*(char *)(extraout_ECX + 0x100d8) != '\0') {
          (**(code **)(**(int **)(extraout_ECX + 4) + 8))();
          iVar2 = -0x727e3246;
          goto LAB_00851aec;
        }
        (**(code **)(**(int **)(extraout_ECX + 4) + 8))();
        goto LAB_00851ae0;
      }
    }
    iVar2 = 0x600b2173;
  }
LAB_00851aec:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}

