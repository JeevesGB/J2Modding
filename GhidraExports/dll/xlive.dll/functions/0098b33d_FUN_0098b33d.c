// FUN_0098b33d at 0098b33d

undefined4 __thiscall
FUN_0098b33d(LPCRITICAL_SECTION param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  int iVar2;
  uint uVar3;
  PRTL_CRITICAL_SECTION_DEBUG local_14;
  LONG local_10;
  LONG local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  EnterCriticalSection(param_1);
  local_14 = param_1[1].DebugInfo;
  local_10 = param_1[1].LockCount;
  local_c = param_1[1].RecursionCount;
  while ((((p_Var1 = (&local_14)[uVar3], p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0 ||
           (iVar2._0_2_ = p_Var1->Type, iVar2._2_2_ = p_Var1->CreatorBackTraceIndex,
           iVar2 != param_2)) ||
          (iVar2 = FUN_0098aa7e(param_5,param_6,*(undefined2 *)&(p_Var1->ProcessLocksList).Blink,
                                p_Var1->EntryCount), iVar2 == 0)) ||
         (iVar2 = FUN_0098aac8(param_3,param_4,*(undefined2 *)&p_Var1->CriticalSection,
                               (p_Var1->ProcessLocksList).Flink), iVar2 == 0))) {
    uVar3 = uVar3 + 1;
    if (2 < uVar3) {
LAB_0098b3b8:
      LeaveCriticalSection(param_1);
      return local_8;
    }
  }
  local_8 = 1;
  goto LAB_0098b3b8;
}

