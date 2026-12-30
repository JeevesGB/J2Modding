// FUN_0098b1df at 0098b1df

void __thiscall
FUN_0098b1df(LPCRITICAL_SECTION param_1,int param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  ushort uVar1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  _LIST_ENTRY *p_Var3;
  int iVar4;
  LONG LVar5;
  undefined4 *puVar6;
  PRTL_CRITICAL_SECTION_DEBUG local_20;
  LONG local_1c;
  LONG local_18;
  _LIST_ENTRY *local_10;
  uint local_c;
  uint local_8;
  
  EnterCriticalSection(param_1);
  local_c = 0;
  local_20 = param_1[1].DebugInfo;
  local_1c = param_1[1].LockCount;
  local_18 = param_1[1].RecursionCount;
  do {
    p_Var2 = (&local_20)[local_c];
    if (((p_Var2 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) &&
        (iVar4._0_2_ = p_Var2->Type, iVar4._2_2_ = p_Var2->CreatorBackTraceIndex, iVar4 == param_2))
       && (iVar4 = FUN_0098aa7e(param_5,param_6,*(undefined2 *)&(p_Var2->ProcessLocksList).Blink,
                                p_Var2->EntryCount), iVar4 != 0)) {
      local_8 = 0;
      if ((short)param_3 == 0) goto LAB_0098b32f;
      local_10 = (_LIST_ENTRY *)(param_3 & 0xffff);
      puVar6 = param_4;
      do {
        iVar4 = FUN_0098aac8(*puVar6,puVar6[1],*(undefined2 *)&p_Var2->CriticalSection,
                             (p_Var2->ProcessLocksList).Flink);
        if (iVar4 == 0) {
          local_8 = local_8 + 1;
        }
        puVar6 = puVar6 + 2;
        local_10 = (_LIST_ENTRY *)((int)local_10 - 1);
      } while (local_10 != (_LIST_ENTRY *)0x0);
      local_10 = (_LIST_ENTRY *)0x0;
      if ((short)local_8 == 0) goto LAB_0098b32f;
      if ((p_Var2 != param_1[1].DebugInfo) &&
         ((uint)*(ushort *)&p_Var2->CriticalSection + (local_8 & 0xffff) < 0x41)) {
        param_3 = param_3 & 0xffff;
        do {
          p_Var3 = (p_Var2->ProcessLocksList).Flink;
          local_10 = (_LIST_ENTRY *)param_4[1];
          iVar4 = FUN_0098aac8(*param_4,local_10,*(undefined2 *)&p_Var2->CriticalSection,p_Var3);
          if (iVar4 == 0) {
            uVar1 = *(ushort *)&p_Var2->CriticalSection;
            p_Var3[uVar1].Flink = (_LIST_ENTRY *)*param_4;
            p_Var3[uVar1].Blink = local_10;
            *(short *)&p_Var2->CriticalSection = *(short *)&p_Var2->CriticalSection + 1;
          }
          param_4 = param_4 + 2;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
        goto LAB_0098b32f;
      }
    }
    local_c = local_c + 1;
  } while (local_c < 3);
  if (param_1[1].LockCount == 0) {
    LVar5 = FUN_0098a9fd(param_2,param_3,param_4,param_5,param_6);
    param_1[1].LockCount = LVar5;
  }
  else if (param_1[1].RecursionCount == 0) {
    LVar5 = FUN_0098a9fd(param_2,param_3,param_4,param_5,param_6);
    param_1[1].RecursionCount = LVar5;
  }
LAB_0098b32f:
  LeaveCriticalSection(param_1);
  return;
}

