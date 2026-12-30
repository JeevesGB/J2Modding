// FUN_00608190 at 00608190

undefined4 FUN_00608190(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return *(undefined4 *)(param_1 + 4);
}

