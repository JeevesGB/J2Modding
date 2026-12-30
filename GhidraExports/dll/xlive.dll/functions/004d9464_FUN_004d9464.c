// FUN_004d9464 at 004d9464

undefined4 FUN_004d9464(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    if (*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0x168 + 0x10) == 0) {
      uVar1 = FUN_004dc5e7();
    }
    else {
      uVar1 = FUN_004db2a3();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

