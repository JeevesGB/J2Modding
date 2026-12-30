// FUN_009b820f at 009b820f

void __thiscall FUN_009b820f(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 4);
  if ((int *)*piVar1 != piVar1) {
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 8);
    **(int **)(param_2 + 8) = *piVar1;
    *piVar1 = (int)piVar1;
    *(int **)(param_2 + 8) = piVar1;
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) - *(int *)(param_2 + 0x38);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
  FUN_009ba89a();
  return;
}

