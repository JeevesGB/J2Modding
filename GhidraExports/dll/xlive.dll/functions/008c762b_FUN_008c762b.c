// FUN_008c762b at 008c762b

int __thiscall
FUN_008c762b(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_8;
  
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
        if (piVar1 != (int *)0x0) goto LAB_008c767d;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < 4);
  }
  else {
    if (3 < param_2) {
      local_8 = -0x7ff8ffa9;
      goto LAB_008c76ed;
    }
    piVar1 = param_1 + param_2 + 2;
    if ((*piVar1 != 0) || (piVar1 == (int *)0x0)) {
      local_8 = -0x7ff8fffb;
      goto LAB_008c76ed;
    }
LAB_008c767d:
    iVar2 = FUN_00543191(0x240);
    if (iVar2 != 0) {
      iVar4 = FUN_008c90fc(*param_1,param_3,param_4,param_5,param_6,param_7);
    }
    if (iVar4 != 0) {
      *piVar1 = iVar4;
      FUN_008c8c3b(0);
      FUN_008c6f06(iVar4,0);
      goto LAB_008c76ed;
    }
  }
  local_8 = -0x7ff8fff2;
LAB_008c76ed:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  if (local_8 < 0) {
    FUN_00538718(param_7,0x65b,local_8,0);
  }
  return local_8;
}

