// FUN_008db0e3 at 008db0e3

undefined4 __thiscall FUN_008db0e3(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  LPCRITICAL_SECTION p_Var4;
  uint uVar5;
  int iVar6;
  LPCRITICAL_SECTION local_24 [5];
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_24[0] = (LPCRITICAL_SECTION)0x0;
  local_24[1] = (LPCRITICAL_SECTION)0x0;
  local_24[2] = (LPCRITICAL_SECTION)0x0;
  local_24[3] = (LPCRITICAL_SECTION)0x0;
  local_24[4] = (LPCRITICAL_SECTION)(param_1 + 0x2678);
  EnterCriticalSection(local_24[4]);
  local_8 = (undefined4 *)(param_1 + 0x2668);
  iVar6 = (int)local_24 - (int)param_2;
  local_c = 4;
  local_10 = local_8;
  do {
    iVar1 = *param_2;
    if (iVar1 == -1) {
      *(undefined4 *)(iVar6 + (int)param_2) = *local_8;
    }
    else if (iVar1 == -2) {
      puVar2 = (undefined4 *)*local_8;
      if ((*(byte *)(puVar2 + 4) & 1) == 0) {
        FUN_008dab7d(puVar2);
      }
      else {
        FUN_005383e9(puVar2 + 5,0);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = puVar2[4] | 2;
      }
    }
    else if (iVar1 != -3) {
      local_24[iVar1] = (LPCRITICAL_SECTION)*local_8;
    }
    param_2 = param_2 + 1;
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  uVar5 = 0;
  do {
    p_Var3 = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_3 + uVar5 * 8);
    iVar6 = *(int *)(param_3 + 4 + uVar5 * 8);
    if (p_Var3 != (PRTL_CRITICAL_SECTION_DEBUG)0x0 || iVar6 != 0) {
      param_2 = (int *)0x0;
      p_Var4 = (LPCRITICAL_SECTION)(param_1 + 8);
      do {
        if (p_Var4->DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0 && p_Var4->LockCount == 0) {
          p_Var4->DebugInfo = p_Var3;
          p_Var4->LockCount = iVar6;
          local_24[uVar5] = p_Var4;
          break;
        }
        param_2 = (int *)((int)param_2 + 1);
        p_Var4 = (LPCRITICAL_SECTION)&p_Var4[0x66].RecursionCount;
      } while (param_2 < 4);
    }
    uVar5 = uVar5 + 1;
    if (3 < uVar5) {
      *local_10 = local_24[0];
      local_10[1] = local_24[1];
      local_10[2] = local_24[2];
      local_10[3] = local_24[3];
      LeaveCriticalSection(local_24[4]);
      return 0;
    }
  } while( true );
}

