// FUN_009046a3 at 009046a3

void FUN_009046a3(int param_1,int param_2)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x7c)) {
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + param_2;
    iVar1 = *(uint *)(param_1 + 0x7c) - *(uint *)(param_1 + 0x40);
    if ((uint)((iVar1 - *(int *)(param_1 + 0xec)) + param_2) < *(uint *)(param_1 + 0xf4)) {
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) - param_2;
    }
    else {
      *(int *)(param_1 + 0xec) = iVar1;
    }
  }
  return;
}

