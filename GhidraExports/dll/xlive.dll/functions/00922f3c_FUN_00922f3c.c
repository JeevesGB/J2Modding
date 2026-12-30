// FUN_00922f3c at 00922f3c

undefined4 __thiscall FUN_00922f3c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x90)) {
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 8;
    *(int *)(param_1 + 0x90) = param_2;
  }
  return 0;
}

