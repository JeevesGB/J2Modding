// FUN_009ae03a at 009ae03a

int __thiscall FUN_009ae03a(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 + 1U;
  if (*(uint *)(param_1 + 8) < param_2 + 1U) {
    uVar1 = *(uint *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - uVar1;
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
}

