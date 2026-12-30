// FUN_0085e1fd at 0085e1fd

void __fastcall FUN_0085e1fd(int param_1)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d298c;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if (param_1 == -200) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  FUN_0085e069(uVar1);
  *(undefined4 *)(param_1 + 0x60) = 3;
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

