// FUN_0088b4fb at 0088b4fb

void __thiscall FUN_0088b4fb(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0093915f(*(undefined4 *)(param_1 + 4),*param_3);
  if ((iVar2 == 0) && (param_2 == *(int *)(param_1 + 0x20))) {
    iVar2 = FUN_00889e93(param_2);
    piVar1 = *(int **)(param_1 + 0x30 + iVar2 * 4);
    if (piVar1 == (int *)0x0) {
      *param_4 = 0;
    }
    else {
      iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
      if (-1 < iVar2) {
        iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),1);
        if (-1 < iVar2) {
          if ((*piVar1 == *(int *)(DAT_00a7900c + 0x6b0)) &&
             (piVar1[1] == *(int *)(DAT_00a7900c + 0x6b4))) {
            (**(code **)(**(int **)(param_1 + 0x28) + 8))
                      (*(int **)(param_1 + 0x28),*(undefined1 *)(DAT_00a7900c + 0x6b8));
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x28) + 0x10))
                      (*(int **)(param_1 + 0x28),*(undefined1 *)(DAT_00a7900c + 0x6b8),*piVar1,
                       piVar1[1],piVar1 + 2);
          }
        }
      }
      *param_4 = 1;
    }
  }
  else {
    *param_4 = 0;
  }
  return;
}

