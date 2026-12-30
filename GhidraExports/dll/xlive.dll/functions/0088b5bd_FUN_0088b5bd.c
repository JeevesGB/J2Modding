// FUN_0088b5bd at 0088b5bd

void __thiscall FUN_0088b5bd(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_3;
  piVar3 = (int *)0x0;
  if (param_2 == *(int *)(param_1 + 4)) {
    iVar1 = FUN_00938829(*(undefined4 *)(param_1 + 0x20));
    if (iVar2 == iVar1) {
      iVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 0x20));
      piVar3 = *(int **)(param_1 + 0x30 + iVar2 * 4);
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x20)) {
    piVar3 = *(int **)(param_1 + 0x30 + iVar2 * 4);
  }
  iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),piVar3 == (int *)0x0);
  if (-1 < iVar2) {
    iVar2 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),piVar3 != (int *)0x0);
    if ((-1 < iVar2) && (piVar3 != (int *)0x0)) {
      if ((*piVar3 == *(int *)(DAT_00a7900c + 0x6b0)) &&
         (piVar3[1] == *(int *)(DAT_00a7900c + 0x6b4))) {
        (**(code **)(**(int **)(param_1 + 0x28) + 8))
                  (*(int **)(param_1 + 0x28),*(undefined1 *)(DAT_00a7900c + 0x6b8));
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x28) + 0x10))
                  (*(int **)(param_1 + 0x28),*(undefined1 *)(DAT_00a7900c + 0x6b8),*piVar3,piVar3[1]
                   ,piVar3 + 2);
      }
    }
  }
  *param_4 = 1;
  return;
}

