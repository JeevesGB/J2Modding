// FUN_0084aa7c at 0084aa7c

undefined4 __fastcall FUN_0084aa7c(int *param_1)

{
  char cVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d298c;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if (param_1 == (int *)0xfffffe8c) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x5e);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  cVar1 = (**(code **)(*param_1 + 0x18))(uVar2);
  if ((cVar1 == '\0') && (param_1[0x65] == 3)) {
    FUN_00845b6b();
    ExceptionList = local_c;
    return 1;
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return 0;
}

