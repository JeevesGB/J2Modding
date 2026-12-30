// FUN_0090f608 at 0090f608

undefined4 __thiscall FUN_0090f608(int param_1,int param_2)

{
  if ((**(int **)(param_2 + 0x10) == 0) && (*(int *)((*(int **)(param_2 + 0x10))[1] + 8) == 0)) {
    (**(code **)(*(int *)(param_1 + 8) + 0x18))((int *)(param_1 + 8));
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_009424db(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4),param_2);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(undefined4 *)(param_2 + 8) = 0;
      FUN_009424db(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4),param_2);
    }
  }
  return 0;
}

