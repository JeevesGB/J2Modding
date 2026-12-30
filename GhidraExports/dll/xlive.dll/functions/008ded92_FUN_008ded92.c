// FUN_008ded92 at 008ded92

int __thiscall FUN_008ded92(LPCRITICAL_SECTION param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  short sVar2;
  uint uVar3;
  LPCRITICAL_SECTION p_Var4;
  uint uVar5;
  int iVar6;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    return -0x7ff8ffa9;
  }
  uVar5 = *(uint *)(param_2 + 0x200);
  iVar6 = **(int **)((-(uint)(uVar5 != 0) & param_2) + 8);
  uVar3 = **(uint **)((-(uint)(1 < uVar5) & param_2 + 0x10) + 8);
  local_14 = *(int *)((-(uint)(2 < uVar5) & param_2 + 0x20) + 8);
  local_18 = uVar3;
  local_8 = iVar6;
  param_2 = FUN_0053bdeb(iVar6,2,&local_20);
  if ((int)param_2 < 0) {
    return param_2;
  }
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      if ((*(int *)(local_14 + uVar5 * 8) == local_20) &&
         (*(int *)(local_14 + 4 + uVar5 * 8) == local_1c)) {
        return -0x7feadff6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  local_c = FUN_00547355();
  EnterCriticalSection(param_1);
  if ((local_c != 0) && (param_4 != 0)) {
    if (param_1[5].RecursionCount == 0) {
      param_2 = -0x7feadff3;
      goto LAB_008df057;
    }
    if ((uint)((int)param_1[5].LockSemaphore - (int)param_1[6].DebugInfo) < uVar3) {
      param_2 = -0x7feadff2;
      goto LAB_008df057;
    }
  }
  sVar2 = *(short *)((int)&param_1[0xb09].SpinCount + iVar6 * 2);
  if (sVar2 == -1) {
    param_2 = -0x7ff8fadb;
  }
  else {
    local_10 = 0;
    if (uVar3 != 0) {
      do {
        puVar1 = (undefined4 *)(local_14 + local_10 * 8);
        if ((puVar1[1] & 0xffff0000) != 0x90000) goto LAB_008df048;
        if (local_c == 0) {
          p_Var4 = param_1 + 7;
LAB_008def3f:
          if (param_3 == 0) {
            if (((DAT_00ab5508 == (int *)0x0) ||
                (iVar6 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar6 == 0)) ||
               (iVar6 = FUN_008d619d(local_8,*puVar1,puVar1[1],1), iVar6 == 0)) {
              param_2 = (**(code **)(p_Var4->LockCount + 8))(sVar2,*puVar1,puVar1[1],0);
              goto LAB_008df02f;
            }
            if (local_c == 0) {
              FUN_008e0e11(local_8,*puVar1,puVar1[1]);
            }
            else if (param_1[0xb97].SpinCount == 0) {
              iVar6 = 0;
              goto LAB_008def09;
            }
          }
          else if (((DAT_00ab5508 == (int *)0x0) ||
                   (iVar6 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar6 == 0)) ||
                  (iVar6 = FUN_008d619d(local_8,*puVar1,puVar1[1],1), iVar6 == 0)) {
            param_2 = (**(code **)(p_Var4->LockCount + 4))(sVar2,*puVar1,puVar1[1],0);
LAB_008df02f:
            if ((((int)param_2 < 0) && (param_2 != -0x7ff8ff49)) && (param_2 != -0x7ff8fb70)) break;
            param_2 = 0;
          }
          else if (local_c == 0) {
            iVar6 = FUN_008e0d9e(local_8,*puVar1,puVar1[1]);
            if (iVar6 == 0) {
              FUN_008de89e(0,sVar2,*puVar1,puVar1[1],0,0x4000000);
            }
          }
          else {
            iVar6 = param_3;
            if (param_1[0xb97].SpinCount == 0) goto LAB_008def09;
          }
        }
        else {
          if ((param_1[5].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x1) ||
             (iVar6 = FUN_008d619d(local_8,*puVar1,puVar1[1],0), iVar6 == 0)) {
            p_Var4 = param_1 + 5;
            goto LAB_008def3f;
          }
          if ((DAT_00ab5508 == (int *)0x0) ||
             (iVar6 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar6 == 0)) {
            (**(code **)(param_1[5].LockCount + 8))(sVar2,*puVar1,puVar1[1],0);
          }
          else {
            if (param_1[0xb97].SpinCount != 0) goto LAB_008df048;
            iVar6 = 0;
LAB_008def09:
            FUN_008e0f03(local_8,*puVar1,puVar1[1],iVar6);
          }
        }
LAB_008df048:
        local_10 = local_10 + 1;
      } while (local_10 < local_18);
    }
  }
LAB_008df057:
  LeaveCriticalSection(param_1);
  return param_2;
}

