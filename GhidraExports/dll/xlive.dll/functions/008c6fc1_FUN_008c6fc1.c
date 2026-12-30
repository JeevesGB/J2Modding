// FUN_008c6fc1 at 008c6fc1

undefined4 __thiscall
FUN_008c6fc1(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  if (param_2 != 0xff) {
    iVar2 = FUN_008c692f(param_2,param_3,param_4);
    if (iVar2 == 0) {
      uVar1 = 0x80004005;
      goto LAB_008c700a;
    }
  }
  uVar1 = FUN_008c6f06(iVar2,param_5);
LAB_008c700a:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar1;
}

