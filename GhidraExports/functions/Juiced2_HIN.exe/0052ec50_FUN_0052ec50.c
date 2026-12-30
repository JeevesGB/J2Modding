// FUN_0052ec50 at 0052ec50

int * FUN_0052ec50(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int aiStack_3c [4];
  undefined1 auStack_2c [28];
  int iStack_10;
  
  if ((DAT_007a0ad4 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x1c))();
    if (piVar1 != (int *)0x0) {
      FUN_0042a38b(aiStack_3c,(undefined4 *)(unaff_EDI + 0x10));
      FUN_005700d0(auStack_2c);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x84))(auStack_2c);
      if (iVar2 != 0) {
        FUN_004320d2();
        if (aiStack_3c[0] == 0) {
          return (int *)0x0;
        }
        FUN_0056e3b0(aiStack_3c[0]);
        return (int *)0x0;
      }
      (**(code **)(*piVar1 + 0x18))(unaff_ESI,unaff_EBP);
      if (iStack_10 != 0) {
        (**(code **)(*piVar1 + 0x24))(iStack_10);
      }
      (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(unaff_EDI + 0x40));
      (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(unaff_EDI + 0x44));
      (**(code **)(*piVar1 + 0x3c))(*(undefined4 *)(unaff_EDI + 0x4c));
      (**(code **)(*piVar1 + 0x68))
                (&stack0xffffff98,*(undefined4 *)(unaff_EDI + 0x50),
                 *(undefined4 *)(unaff_EDI + 0x54),0x3f800000);
      (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(unaff_EDI + 0x58));
      (**(code **)(*piVar1 + 0x44))(*(undefined4 *)(unaff_EDI + 0x5c));
      (**(code **)(*piVar1 + 0x10))();
      if (aiStack_3c[0] != 0) {
        FUN_0056e3b0(aiStack_3c[0]);
      }
    }
    return piVar1;
  }
  return (int *)0x0;
}

