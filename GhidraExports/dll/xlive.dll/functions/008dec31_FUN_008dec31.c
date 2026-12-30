// FUN_008dec31 at 008dec31

undefined4 __fastcall FUN_008dec31(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  undefined4 uVar2;
  LONG *pLVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_8;
  
  EnterCriticalSection(param_1);
  pLVar3 = &param_1[0xb0a].RecursionCount;
  local_8 = 4;
  do {
    if (((short)*pLVar3 != -1) && (DAT_00ab5508 != (int *)0x0)) {
      iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))();
      if (iVar1 != 0) {
        uVar6 = 0;
        uVar5 = 0;
        uVar4 = 0;
        uVar2 = FUN_008dbaa7((short)*pLVar3);
        FUN_008e0f03(uVar2,uVar4,uVar5,uVar6);
      }
    }
    pLVar3 = pLVar3 + 0xd2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_008dea78();
  param_1[0xb97].SpinCount = 0;
  LeaveCriticalSection(param_1);
  return 0;
}

