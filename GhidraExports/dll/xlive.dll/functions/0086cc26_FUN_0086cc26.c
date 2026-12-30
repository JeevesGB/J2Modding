// FUN_0086cc26 at 0086cc26

undefined4 __thiscall FUN_0086cc26(int param_1,undefined4 param_2,int param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 8) == 0) {
    local_c = 0;
  }
  else {
    local_c = 0;
    local_8 = 0;
    iVar1 = FUN_0086ca6a(param_2);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    iVar1 = iVar1 * 0x10;
    piVar2 = (int *)(*(int *)(param_1 + 8) + iVar1);
    if ((*piVar2 == 0) || (iVar3 = (**(code **)(param_1 + 4))(piVar2[1],param_2), iVar3 != 0)) {
      piVar2 = (int *)(iVar1 + 0xc + *(int *)(param_1 + 8));
      if (*piVar2 != 0) {
        do {
          iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(*piVar2 + 4),param_2);
          if (iVar1 == 0) break;
          piVar2 = (int *)(*piVar2 + 0xc);
        } while (*piVar2 != 0);
        iVar1 = *piVar2;
        if ((iVar1 != 0) && (local_c = *(undefined4 *)(iVar1 + 8), param_3 != 0)) {
          if (param_4 != (code *)0x0) {
            (*param_4)(0,*(undefined4 *)(iVar1 + 4));
          }
          local_8 = *piVar2;
          *piVar2 = *(int *)(local_8 + 0xc);
        }
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 8) + iVar1;
      local_c = *(undefined4 *)(iVar3 + 8);
      if (param_3 != 0) {
        if (param_4 != (code *)0x0) {
          (*param_4)(0,*(undefined4 *)(iVar3 + 4));
        }
        *(undefined4 *)(iVar1 + *(int *)(param_1 + 8)) = 0;
        *(undefined4 *)(*(int *)(param_1 + 8) + 4 + iVar1) = 0;
        *(undefined4 *)(iVar1 + 8 + *(int *)(param_1 + 8)) = 0;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    if (local_8 != 0) {
      FUN_005431b5(local_8);
    }
  }
  return local_c;
}

