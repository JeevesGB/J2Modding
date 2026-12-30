// FUN_00430846 at 00430846

void FUN_00430846(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_10 [12];
  
  iVar1 = param_1;
  if ((param_1 != 0) && (piVar2 = DAT_007a4d28, *(int *)(param_1 + 0xb0) != 0)) {
    for (; piVar2 != DAT_007a4d2c; piVar2 = piVar2 + 1) {
      if (*piVar2 == param_1) {
        *piVar2 = DAT_007a4d2c[-1];
        if (DAT_007a4d28 < DAT_007a4d2c) {
          DAT_007a4d2c = DAT_007a4d2c + -1;
        }
        FUN_0042a6cb(&param_1);
        break;
      }
    }
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    FUN_00431f9e();
    (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 4))(local_10);
    FUN_0042a282((int)local_10);
    FUN_00666040(*(int **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x30),
                 (int *)(iVar1 + 0xac));
  }
  return;
}

