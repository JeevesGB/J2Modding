// FUN_00554356 at 00554356

void __fastcall FUN_00554356(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  undefined2 *puVar6;
  uint uVar7;
  ULONG_PTR UVar8;
  int iVar9;
  undefined *puVar10;
  undefined2 uVar11;
  int local_50;
  PRTL_CRITICAL_SECTION_DEBUG local_4c;
  ULONG_PTR local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 local_38 [48];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = FUN_00553b79();
  while ((local_48 != 0 && (iVar3 = thunk_FUN_005453b2(), iVar3 == 0))) {
    p_Var1 = param_1[1].DebugInfo;
    local_4c = p_Var1;
    if ((param_1[0x6f].OwningThread == (HANDLE)0x0) && (iVar3 = FUN_00554166(p_Var1), iVar3 != 0)) {
      param_1[0x6f].OwningThread = (HANDLE)0x1;
    }
    else {
      local_3c = 0;
      local_40 = 0;
      local_44 = 0x17;
      iVar3 = FUN_0053bf9c(0);
      if ((iVar3 != 0) &&
         (iVar3 = FUN_00542f4a(local_48,0x8000,0,0,local_38,&local_44,0), iVar3 == 0)) {
        if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
          EnterCriticalSection(param_1);
        }
        if (p_Var1 == param_1[1].DebugInfo) {
          local_3c = 1;
          FUN_00553ffe(local_38,local_44);
        }
        else {
          local_40 = 1;
        }
        if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
          LeaveCriticalSection(param_1);
        }
        if ((local_40 != 0) || (local_3c != 0)) goto LAB_005546bb;
      }
      if (param_1[0x6e].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
        DVar4 = GetTickCount();
        if (param_1[0x6e].OwningThread <= (HANDLE)(DVar4 - (int)param_1[0x6e].LockSemaphore)) {
          Sleep(0x14);
          goto LAB_005544e0;
        }
        if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
          EnterCriticalSection(param_1);
        }
        FUN_00553bbb();
        if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
          LeaveCriticalSection(param_1);
        }
        param_1[0x6e].SpinCount = 1;
      }
      else {
        DVar4 = GetTickCount();
        if (DVar4 - param_1[0x6e].LockCount < (uint)param_1[0x6e].RecursionCount) {
          if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
            EnterCriticalSection(param_1);
          }
          FUN_00553bbb();
          if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
            LeaveCriticalSection(param_1);
          }
        }
        else {
LAB_005544e0:
          UVar8 = param_1[0x6d].SpinCount;
          iVar9 = UVar8 * 0x34 + 6;
          local_48 = UVar8;
          iVar3 = FUN_00543057(0x14100000,iVar9 + UVar8 * 4,&local_50);
          if (-1 < iVar3) {
            local_3c = local_50;
            local_44 = local_50 + UVar8 * 4;
            if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
              EnterCriticalSection(param_1);
            }
            cVar2 = *(char *)((int)&param_1[0x6d].OwningThread + 1);
            uVar7 = 0;
            if (UVar8 != 0) {
              do {
                *(undefined4 *)(local_3c + uVar7 * 4) =
                     *(undefined4 *)((int)param_1 + cVar2 * 0x34 + 0x1c);
                cVar2 = *(char *)((int)param_1 + cVar2 * 0x34 + 0x4f);
                uVar7 = uVar7 + 1;
                UVar8 = local_48;
              } while (uVar7 < local_48);
            }
            if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
              LeaveCriticalSection(param_1);
            }
            pvVar5 = (HANDLE)GetTickCount();
            param_1[0x6e].LockSemaphore = pvVar5;
            iVar3 = FUN_00977258(1,UVar8,local_3c,(uint)local_4c & 0xffff,iVar9,local_44,0);
            if (iVar3 == 0) {
              iVar3 = thunk_FUN_005453b2();
              if (iVar3 == 0) {
                iVar3 = 0;
                param_1[0x6e].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
                param_1[0x6e].RecursionCount = 5000;
                if (param_1[0x6e].SpinCount == 0) {
LAB_005545c6:
                  param_1[0x6e].OwningThread = (HANDLE)0x32;
                }
                else {
                  pvVar5 = param_1[0x6e].OwningThread;
                  if ((HANDLE)0x1f3 < pvVar5) goto LAB_005545c6;
                  param_1[0x6e].OwningThread = (HANDLE)((int)pvVar5 * 2);
                }
                param_1[0x6e].SpinCount = 0;
                if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
                  EnterCriticalSection(param_1);
                }
                if (local_4c == param_1[1].DebugInfo) {
                  local_40 = 0;
                  for (; UVar8 != 0; UVar8 = UVar8 - 1) {
                    if (*(int *)(iVar3 + 2 + *(int *)(local_44 + 2)) == 0) {
                      uVar11 = 2;
                      puVar10 = &DAT_00405dc0;
                    }
                    else {
                      puVar6 = (undefined2 *)(*(int *)(local_44 + 2) + iVar3);
                      uVar11 = *puVar6;
                      puVar10 = *(undefined **)(puVar6 + 1);
                    }
                    FUN_00553ffe(puVar10,uVar11);
                    iVar3 = iVar3 + 6;
                  }
                }
                else {
                  local_40 = 1;
                }
                if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
                  LeaveCriticalSection(param_1);
                }
                if (local_40 == 0) {
                  FUN_00553be0();
                }
              }
            }
            else {
              iVar3 = thunk_FUN_005453b2();
              if (iVar3 == 0) {
                if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
                  EnterCriticalSection(param_1);
                }
                FUN_00553bbb();
                if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
                  LeaveCriticalSection(param_1);
                }
                if (param_1[0x6e].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
                  uVar7 = param_1[0x6e].RecursionCount;
                  if (uVar7 < 30000) {
                    param_1[0x6e].RecursionCount = uVar7 * 2;
                  }
                }
                param_1[0x6e].DebugInfo =
                     (PRTL_CRITICAL_SECTION_DEBUG)((int)&(param_1[0x6e].DebugInfo)->Type + 1);
                DVar4 = GetTickCount();
                param_1[0x6e].LockCount = DVar4;
              }
            }
            FUN_005430c2(local_50);
            iVar3 = thunk_FUN_005453b2();
            if (iVar3 != 0) break;
          }
        }
      }
    }
LAB_005546bb:
    local_48 = FUN_00553b79();
  }
  FUN_0045228a();
  return;
}

