// FUN_00921e80 at 00921e80

int * __thiscall FUN_00921e80(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  for (piVar2 = *(int **)(param_1 + 4 + (param_4 % 0x11) * 4); piVar2 != (int *)0x0;
      piVar2 = (int *)piVar2[0xf]) {
    if ((piVar2[1] == param_4) && (*piVar2 == 0)) {
      iVar1 = FUN_0092c3e0(piVar2[0xc],piVar2[0xd],param_2,param_3);
      if (iVar1 != 0) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return piVar2;
}

