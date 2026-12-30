// FUN_004d91b1 at 004d91b1

undefined4 FUN_004d91b1(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    uVar1 = 0;
    if (*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0x168 + 0x10) != 0) {
      uVar1 = FUN_004db91a();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

