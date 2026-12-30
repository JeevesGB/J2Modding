// FUN_009b7ea6 at 009b7ea6

void __thiscall FUN_009b7ea6(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 2;
  *(int *)(param_1 + 0x34) = param_3 + param_2;
  if ((*(uint *)(param_1 + 0x38) & 1) == 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 1;
    InterlockedIncrement((LONG *)(*(int *)(param_1 + 0x30) + 4));
  }
  else {
    iVar1 = FUN_009af182();
    if (iVar1 < 0) {
      return;
    }
  }
  FUN_009af109(0xffffffff,param_2);
  return;
}

