// FUN_0054ddd1 at 0054ddd1

undefined4 FUN_0054ddd1(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
  if (*(int **)(param_1 + 8) == (int *)(param_1 + 8)) {
    uVar1 = 0x8007006d;
  }
  else {
    if (((*(uint *)(param_1 + 0x10) ^ param_2) & 1) != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    uVar1 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
  return uVar1;
}

