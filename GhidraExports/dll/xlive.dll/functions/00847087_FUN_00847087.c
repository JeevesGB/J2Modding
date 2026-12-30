// FUN_00847087 at 00847087

void __thiscall FUN_00847087(int param_1,int param_2)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a9f;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe0;
  ExceptionList = &local_c;
  if (param_1 == -4) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) != param_2) {
    FUN_00846d43(uVar1);
    *(int *)(param_1 + 0x38) = param_2;
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

