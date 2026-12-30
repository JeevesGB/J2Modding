// FUN_008eb31b at 008eb31b

void __thiscall FUN_008eb31b(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_8;
  
  *(int *)**(undefined4 **)(param_1 + 8) = *(int *)**(undefined4 **)(param_1 + 8) + 1;
  local_8 = 0;
  piVar1 = (int *)**(int **)(param_1 + 8);
  FUN_008ec49d(param_2,piVar1,piVar1[1] * *piVar1 + -1,&local_8);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = 0;
  return;
}

