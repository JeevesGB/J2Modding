// FUN_008468b9 at 008468b9

void __thiscall FUN_008468b9(int param_1,int *param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2a9f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2[2] != *(int *)(param_1 + 0x38)) {
    (**(code **)(*param_2 + 8))(1,DAT_00a647e0 ^ (uint)&stack0xffffffe0);
    ExceptionList = local_10;
    return;
  }
  if (param_1 == -4) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(uint *)(param_1 + 0x34) < *(uint *)(param_1 + 0x3c)) {
    FUN_00846507(&param_2);
    FUN_00845b6b();
    ExceptionList = local_c;
    return;
  }
  local_4 = 0xffffffff;
  FUN_00845b6b();
  (**(code **)(*piVar1 + 8))(1);
  ExceptionList = (void *)0x1;
  return;
}

