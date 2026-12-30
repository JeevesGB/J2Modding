// FUN_005084d1 at 005084d1

undefined4 __thiscall
FUN_005084d1(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = 0x80004005;
  if (param_3 == 0) {
    piVar2 = (int *)FUN_00507680(param_2,0,param_4,param_5,param_6,param_7);
    if (piVar2 == (int *)0x0) {
      local_8 = 0x8007000e;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      puVar1 = *(undefined4 **)(param_1 + 0x44);
      *piVar2 = param_1 + 0x40;
      piVar2[1] = (int)puVar1;
      *puVar1 = piVar2;
      *(int **)(param_1 + 0x44) = piVar2;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      iVar3 = FUN_00508150();
      if (iVar3 != 0) {
        FUN_00507567(15000);
        local_8 = 0;
      }
    }
  }
  else {
    local_8 = FUN_0050775e(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return local_8;
}

