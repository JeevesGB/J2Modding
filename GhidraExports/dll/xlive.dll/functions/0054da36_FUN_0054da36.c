// FUN_0054da36 at 0054da36

undefined4 FUN_0054da36(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x1e);
  EnterCriticalSection(lpCriticalSection);
  if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
    FindClose((HANDLE)*param_1);
    *param_1 = 0xffffffff;
  }
  if (param_1[1] != -1) {
    FUN_004fe7a5(param_1[1]);
    param_1[1] = 0xffffffff;
  }
  if (param_1[0x1c] != -1) {
    FUN_004fe7a5(param_1[0x1c]);
    param_1[0x1c] = 0xffffffff;
  }
  param_1[0x1b] = param_1[0x1b] & 0xfffffffd;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return 0;
}

