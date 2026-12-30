// FUN_00922e04 at 00922e04

undefined4 __thiscall FUN_00922e04(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x8c)) {
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 4;
    *(int *)(param_1 + 0x8c) = param_2;
  }
  return 0;
}

