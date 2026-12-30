// FUN_00545665 at 00545665

undefined4 __thiscall FUN_00545665(LPCRITICAL_SECTION param_1,int param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection(param_1);
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  LeaveCriticalSection(param_1);
  return uVar1;
}

