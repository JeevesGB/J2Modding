// FUN_008d291a at 008d291a

undefined4 __thiscall FUN_008d291a(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if (((*param_1 & 8) == 0) && ((*param_1 & 0x1400) == 0)) {
    uVar1 = 0x80151802;
  }
  else {
    uVar1 = FUN_009703de(param_2,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  return uVar1;
}

