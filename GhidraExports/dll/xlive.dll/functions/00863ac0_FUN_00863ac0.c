// FUN_00863ac0 at 00863ac0

void __thiscall
FUN_00863ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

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
  if (param_1 == -4) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x24))(param_2,param_3,param_4,param_5,uVar1);
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

