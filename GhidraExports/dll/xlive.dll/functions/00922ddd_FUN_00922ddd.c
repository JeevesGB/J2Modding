// FUN_00922ddd at 00922ddd

void __thiscall FUN_00922ddd(int param_1,undefined4 param_2,int param_3)

{
  if (*(int *)(param_1 + 0x88) != param_3) {
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 2;
    *(int *)(param_1 + 0x88) = param_3;
  }
  return;
}

