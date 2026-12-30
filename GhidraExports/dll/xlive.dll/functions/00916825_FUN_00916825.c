// FUN_00916825 at 00916825

undefined4 __thiscall FUN_00916825(int param_1,undefined4 *param_2)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(*param_2);
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return 0;
}

