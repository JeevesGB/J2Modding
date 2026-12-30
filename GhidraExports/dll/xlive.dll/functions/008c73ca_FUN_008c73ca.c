// FUN_008c73ca at 008c73ca

undefined4 __thiscall FUN_008c73ca(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  FUN_008c7169();
  piVar1 = param_1 + 6;
  if ((*piVar1 == 0) && (piVar1 != (int *)0x0)) {
    iVar2 = FUN_00543191(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_008c8588(*param_1,param_2,param_3);
    }
    if (iVar2 != 0) {
      *piVar1 = iVar2;
      FUN_008c6f06(iVar2,0);
      goto LAB_008c742e;
    }
  }
  local_8 = 0x8007000e;
LAB_008c742e:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return local_8;
}

