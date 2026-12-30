// FUN_0085d86f at 0085d86f

void __thiscall
FUN_0085d86f(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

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
  if (param_1 == (int *)0xfffffed0) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x4d);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if ((param_1[1] <= param_3) || ((char)param_2 != '\0')) {
    (**(code **)(*param_1 + 0x3c))(param_2,param_3,param_4,param_5,uVar1);
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

