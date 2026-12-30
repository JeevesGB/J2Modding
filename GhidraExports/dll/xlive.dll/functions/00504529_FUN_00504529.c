// FUN_00504529 at 00504529

PRTL_CRITICAL_SECTION_DEBUG __thiscall
FUN_00504529(LPCRITICAL_SECTION param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,
            int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  PRTL_CRITICAL_SECTION_DEBUG local_c;
  undefined4 local_8;
  
  EnterCriticalSection(param_1);
  local_c = param_1[1].DebugInfo;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  if ((local_c == (PRTL_CRITICAL_SECTION_DEBUG)0x8000000a) &&
     (param_1[0x2f].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0)) {
    (*(code *)param_1[0x2f].DebugInfo)(param_1[0x2d].LockSemaphore,&local_8,&local_1c,&local_14);
  }
  LeaveCriticalSection(param_1);
  iVar2 = local_10;
  uVar1 = local_18;
  if ((local_10 == 0) && (local_14 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar4 = __allmul(local_1c,local_18,100,0);
    uVar3 = __aulldiv(uVar4,local_14,iVar2);
    if (99 < uVar3) {
      uVar3 = 99;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_8;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar3;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_1c;
    param_4[1] = uVar1;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_14;
    param_5[1] = iVar2;
  }
  return local_c;
}

