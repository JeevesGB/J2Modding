// FUN_009b5421 at 009b5421

int __thiscall
FUN_009b5421(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  iVar1 = FUN_009b811f(param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (iVar1 < 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  }
  else {
    FUN_009b438b();
  }
  return iVar1;
}

