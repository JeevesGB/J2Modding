// FUN_004d8e7e at 004d8e7e

int FUN_004d8e7e(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  
  if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
    if (param_2 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    }
    else {
      if (param_2 == 1) {
        BVar2 = TryEnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
        return (-(uint)(BVar2 != 0) & 0x7fffbffc) + 0x80004004;
      }
      if (param_2 != 2) goto LAB_004d8e94;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    }
    iVar1 = 0;
  }
  else {
LAB_004d8e94:
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}

