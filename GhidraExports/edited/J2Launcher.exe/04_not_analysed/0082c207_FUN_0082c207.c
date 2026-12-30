// FUN_0082c207 at 0082c207

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_0082c207(void)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  int unaff_EBP;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_1b2c [752];
  undefined4 uStack_183c;
  undefined4 uStack_1838;
  undefined4 uStack_1834;
  int *piStack_1830;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  FUN_0082a78d();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  FUN_00803350();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  piVar1 = *(int **)(unaff_EBP + 0x10);
  *(int *)(unaff_EBP + -0x34) = unaff_EBP + -0xe0;
  *(undefined4 *)(unaff_EBP + -0x38) = 1;
  piStack_1830 = (int *)0x82c291;
  iVar4 = FUN_0082a4ba();
  if (iVar4 == 0x600b2173) {
    FUN_0082a356();
    *(undefined1 *)(unaff_EBP + -4) = 4;
    iVar4 = FUN_0082a00d();
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_0061e278();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
LAB_0082c577:
      piVar7 = *(int **)(*(int *)(unaff_EBP + -0x14) + 8);
      piVar6 = (int *)*piVar7;
      if (piVar6 != piVar7) {
        do {
          iVar4 = piVar6[2];
          FUN_0082ac18();
          uVar5 = FUN_00616b60();
          *(undefined4 *)(unaff_EBP + -0x28) = uVar5;
          *(int *)(unaff_EBP + -0x24) = iVar4;
          piStack_1830 = (int *)0x82c5ae;
          FUN_0082bff4();
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)*(int *)(*(int *)(unaff_EBP + -0x14) + 8));
      }
      piVar7 = (int *)**(int **)(unaff_EBP + -0x1c);
      *(int **)(unaff_EBP + 8) = piVar7;
      if (piVar7 != *(int **)(unaff_EBP + -0x1c)) {
        do {
          (**(code **)*piVar1)();
          uStack_1834 = *(undefined4 *)(unaff_EBP + 0xc);
          uStack_1838 = *(undefined4 *)((int)piVar7 + 0x10);
          uStack_183c = 0x82c5e2;
          piStack_1830 = piVar1;
          uVar3 = FUN_0082ad07();
          *(undefined1 *)(unaff_EBP + -0xd) = uVar3;
          FUN_00487b1d();
          piVar7 = *(int **)(unaff_EBP + 8);
          piStack_1830 = (int *)0x82c608;
          (**(code **)*piVar1)();
        } while (piVar7 != (int *)*(int *)(unaff_EBP + -0x1c));
      }
      uVar3 = *(undefined1 *)(unaff_EBP + -0xd);
      goto LAB_0082c610;
    }
    (**(code **)(*piVar1 + 4))();
    piStack_1830 = *(int **)(unaff_EBP + 8);
    uStack_1834 = 0x82c52a;
    cVar2 = FUN_0082b5d9();
    if (cVar2 != '\0') {
      piStack_1830 = (int *)0x82c546;
      FUN_0080da70();
      *(undefined1 *)(unaff_EBP + -4) = 5;
      iVar4 = FUN_0082a00d();
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_0061e278();
      if (iVar4 != 0) goto LAB_0082c577;
    }
  }
  else {
    FUN_00617100();
    *(undefined1 *)(unaff_EBP + -4) = 2;
    piStack_1830 = (int *)0x82c2bf;
    FID_conflict__memcpy((void *)(unaff_EBP + -0x41c),*(void **)(unaff_EBP + 8),0x30);
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    FUN_00810850();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    FUN_006167c0();
    *(undefined1 **)(unaff_EBP + 8) = auStack_1b2c;
    FUN_0061dc39(unaff_EBP + -0x41c);
    FUN_0061dfdf();
    FUN_0083d2c0();
    piStack_1830 = (int *)0x82c4ab;
    FUN_00489380();
    iVar4 = *piVar1;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    (**(code **)(iVar4 + 8))();
    if (*(int *)(unaff_EBP + -0x420) != 0) {
      _free(*(void **)(unaff_EBP + -0x420));
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_00616a70();
  }
  uVar3 = 0;
LAB_0082c610:
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_00802e50();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0082c14c();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

