// FUN_008c697c at 008c697c

undefined4 __thiscall
FUN_008c697c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  iVar1 = FUN_008c692f(param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar2 = 0x80004005;
  }
  else {
    uVar2 = FUN_008c8e9b();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar2;
}

