// FUN_004d9161 at 004d9161

uint FUN_004d9161(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    iVar1 = param_2 * 0x168;
    param_2 = 0;
    if (*(int *)(*(int *)(param_1 + 0x38) + iVar1 + 0x10) != 0) {
      param_2 = FUN_004db92e();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  }
  else {
    param_2 = 0;
  }
  return param_2;
}

