// FUN_0055afa3 at 0055afa3

int __thiscall FUN_0055afa3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  iVar1 = FUN_0055ad84(param_2,&param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0055aeb6(param_2,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return iVar1;
}

