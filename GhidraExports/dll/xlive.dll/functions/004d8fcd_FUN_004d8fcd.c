// FUN_004d8fcd at 004d8fcd

uint FUN_004d8fcd(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    if (*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0x168 + 0x10) == 0) {
      param_2 = -0x7fff0001;
    }
    else {
      param_2 = FUN_004dc446();
      if (param_2 == 0) {
        param_2 = FUN_004dc3f5();
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    }
  }
  else {
    param_2 = -0x7ff8ffa9;
  }
  return param_2;
}

