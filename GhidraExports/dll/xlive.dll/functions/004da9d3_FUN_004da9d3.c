// FUN_004da9d3 at 004da9d3

void __thiscall FUN_004da9d3(int param_1,void *param_2,size_t param_3)

{
  memcpy((void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc)),param_2,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  return;
}

