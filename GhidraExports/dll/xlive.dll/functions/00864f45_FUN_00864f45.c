// FUN_00864f45 at 00864f45

undefined4 __thiscall FUN_00864f45(int param_1,undefined4 *param_2)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4aa1;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  if (param_1 == -0x40) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x44);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  FUN_00864853(local_18,&param_2);
  local_4 = 0xffffffff;
  FUN_00845b6b(uVar1);
  (**(code **)*param_2)();
  ExceptionList = local_c;
  return 0;
}

