// FUN_0082ac18 at 0082ac18

undefined4 FUN_0082ac18(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  int *piVar5;
  undefined1 auStack_110 [40];
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  
  FUN_005d811c();
  iStack_e0 = 0;
  iStack_e4 = 0x82ac34;
  iStack_e0 = FUN_004e1cbf();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iStack_e4 = 0x82ac40;
  iStack_e0 = FUN_0082a00d();
  iStack_e4 = 0x82ac49;
  FUN_004e1cbf();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iStack_e0 = 0x82ac55;
  FUN_0061e278();
  iVar1 = *(int *)(unaff_EBP + 8);
  piVar2 = *(int **)(iVar1 + 4);
  piVar5 = (int *)*piVar2;
  *(int **)(unaff_EBP + 8) = piVar5;
  if (piVar5 != piVar2) {
    do {
      iStack_e0 = unaff_EBP + -0x44;
      iStack_e4 = 0x82ac71;
      iVar3 = FUN_0082a00d();
      if (iVar3 < *(int *)((int)piVar5 + 0xc)) {
        iStack_e0 = *(undefined4 *)((int)piVar5 + 0xc);
        iStack_e4 = 0x82ac84;
        iStack_e0 = FUN_004e1cbf();
        *(undefined1 *)(unaff_EBP + -4) = 3;
        iStack_e4 = 0x82ac90;
        uVar4 = FUN_0082a00d();
        *(undefined1 **)(unaff_EBP + -0x10) = auStack_110;
        FUN_004e1cbf(uVar4);
        FUN_00617770(unaff_EBP + -0xac);
        iStack_e0 = 0x82acb8;
        FUN_0061e278();
        *(undefined1 *)(unaff_EBP + -4) = 2;
        iStack_e0 = 0x82acc7;
        FUN_0061e278();
      }
      iStack_e0 = 0x82accf;
      FUN_00487b1d();
      piVar5 = *(int **)(unaff_EBP + 8);
    } while (piVar5 != (int *)*(int *)(iVar1 + 4));
  }
  iStack_e0 = unaff_EBP + -0x44;
  iStack_e4 = unaff_EBP + 8;
  uStack_e8 = 0x82ace9;
  FUN_0080ad90();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_e8 = 0x82acf5;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}

