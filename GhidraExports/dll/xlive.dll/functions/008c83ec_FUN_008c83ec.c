// FUN_008c83ec at 008c83ec

void __thiscall FUN_008c83ec(int param_1,undefined4 param_2)

{
  FUN_008c8231(param_2);
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) != 0)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x18))
              (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x1e8),
               *(undefined4 *)(param_1 + 0x1ec),param_1 + 0xc,1);
    (**(code **)(**(int **)(param_1 + 8) + 0x2c))
              (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x1e8),
               *(undefined4 *)(param_1 + 0x1ec));
  }
  FUN_008c82d5(param_2);
  return;
}

