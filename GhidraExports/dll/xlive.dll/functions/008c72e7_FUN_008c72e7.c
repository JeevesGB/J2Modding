// FUN_008c72e7 at 008c72e7

undefined4 __thiscall
FUN_008c72e7(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_8;
  
  iVar4 = 0;
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  FUN_008c72a2(param_3,param_4,param_5);
  if (param_2 == 0xffffffff) {
    uVar3 = 0;
    piVar1 = param_1 + 2;
    do {
      if (*piVar1 == 0) {
        piVar1 = param_1 + uVar3 + 2;
        if (piVar1 != (int *)0x0) goto LAB_008c7339;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < 4);
  }
  else {
    if (3 < param_2) {
      local_8 = 0x80070057;
      goto LAB_008c73a8;
    }
    piVar1 = param_1 + param_2 + 2;
    if ((*piVar1 != 0) || (piVar1 == (int *)0x0)) {
      local_8 = 0x80070005;
      goto LAB_008c73a8;
    }
LAB_008c7339:
    iVar2 = FUN_00543191(0x240);
    if (iVar2 != 0) {
      iVar4 = FUN_008c90fc(*param_1,param_3,param_4,param_5,param_6,0);
    }
    if (iVar4 != 0) {
      *piVar1 = iVar4;
      FUN_008c8c3b(param_7);
      FUN_008c6f06(iVar4,0);
      goto LAB_008c73a8;
    }
  }
  local_8 = 0x8007000e;
LAB_008c73a8:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  FUN_00538718(param_8,0,local_8,0);
  return local_8;
}

