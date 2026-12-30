// FUN_0055cbbb at 0055cbbb

void __thiscall FUN_0055cbbb(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  uVar2 = 0;
  piVar3 = param_1;
  while( true ) {
    piVar3 = piVar3 + 1;
    if ((*piVar3 != 0) && (iVar1 = FUN_0055cb1d(param_2,*piVar3), iVar1 != 0)) break;
    uVar2 = uVar2 + 1;
    if (5 < uVar2) {
LAB_0055cc05:
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
      return;
    }
  }
  FUN_005431b5(param_1[uVar2 + 1]);
  param_1[uVar2 + 1] = 0;
  goto LAB_0055cc05;
}

