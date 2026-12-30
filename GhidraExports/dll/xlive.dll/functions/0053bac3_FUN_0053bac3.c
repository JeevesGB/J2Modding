// FUN_0053bac3 at 0053bac3

undefined4 FUN_0053bac3(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xc);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(param_1 + 4) != -1) {
    FUN_004fe7a5(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return 0;
}

