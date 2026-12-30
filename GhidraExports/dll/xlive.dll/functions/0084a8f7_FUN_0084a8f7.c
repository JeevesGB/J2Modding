// FUN_0084a8f7 at 0084a8f7

void __thiscall FUN_0084a8f7(int param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 == -0x180) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x184);
  }
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  *(uint *)(param_1 + 0x1a4) = param_2;
  FUN_00845b6b();
  return;
}

