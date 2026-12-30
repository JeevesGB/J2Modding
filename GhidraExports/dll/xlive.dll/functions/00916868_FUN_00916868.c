// FUN_00916868 at 00916868

undefined4 __fastcall FUN_00916868(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))(1);
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return 0;
}

