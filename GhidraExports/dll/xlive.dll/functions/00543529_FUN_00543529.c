// FUN_00543529 at 00543529

undefined4 FUN_00543529(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
  if (DAT_00a6f768 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00939ea7(DAT_00a6f768,param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
  return uVar1;
}

