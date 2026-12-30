// FUN_00554166 at 00554166

undefined4 __thiscall FUN_00554166(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  char *pcVar1;
  HANDLE *ppvVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0xa28;
  iVar3 = FUN_00543057(0x14100000,0xa28,&local_8);
  if (iVar3 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = FUN_0055b9f6(9,param_2,0,0,param_1 + 0x6f,local_8,&local_18);
    if (iVar3 == 0) {
      if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
        EnterCriticalSection(param_1);
      }
      if (param_1[1].DebugInfo == param_2) {
        local_14 = local_18 / 0x34;
        local_10 = 0x32 - (int)param_1[0x6d].LockSemaphore;
        uVar5 = 0;
        param_2 = (HANDLE)0x0;
        local_c = 0;
        if (param_1[0x6d].LockSemaphore != (HANDLE)0x0) {
          do {
            if (local_14 <= uVar5) goto LAB_00554332;
            puVar7 = (uint *)(local_8 + uVar5 * 0x34);
            uVar6 = uVar5;
            do {
              if (*(uint *)((int)param_2 * 0x34 + 0x1c + (int)param_1) <= *puVar7) break;
              uVar6 = uVar6 + 1;
              puVar7 = puVar7 + 0xd;
              local_c = uVar6;
            } while (uVar6 < local_14);
            if (uVar5 != uVar6) {
              uVar9 = uVar6 - uVar5;
              if (local_10 < uVar6 - uVar5) {
                uVar9 = local_10;
              }
              param_1[0x6d].LockSemaphore = (HANDLE)((int)param_1[0x6d].LockSemaphore + uVar9);
              local_10 = local_10 - uVar9;
              FUN_00553d32(param_2,*(char *)&param_1[0x6d].LockSemaphore + -1,uVar9);
              FUN_0055407c(param_2,uVar5 * 0x34 + local_8,uVar9);
              param_2 = (PRTL_CRITICAL_SECTION_DEBUG)((int)param_2 + uVar9);
              uVar6 = local_c;
            }
            uVar5 = uVar6;
            if (uVar5 < local_14) {
              piVar8 = (int *)(uVar5 * 0x34 + local_8);
              if (*piVar8 == *(int *)((int)param_1 + (int)param_2 * 0x34 + 0x1c)) {
                piVar10 = (int *)((int)param_1 + (int)param_2 * 0x34 + 0x20);
                if ((short)*piVar10 == 0) {
                  for (iVar3 = 0xb; piVar8 = piVar8 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
                    *piVar10 = *piVar8;
                    piVar10 = piVar10 + 1;
                  }
                  *(short *)piVar10 = (short)*piVar8;
                  pcVar1 = (char *)((int)&param_1[0x6d].OwningThread + 1);
                  if (*pcVar1 == (char)param_2) {
                    *pcVar1 = *(char *)((int)param_1 + (int)param_2 * 0x34 + 0x4f);
                  }
                  iVar3 = FUN_00553cad(param_2);
                  if (iVar3 != 0) {
                    *pcVar1 = -1;
                  }
                  param_1[0x6d].SpinCount = param_1[0x6d].SpinCount - 1;
                  ppvVar2 = &param_1[0x6d].OwningThread;
                  FUN_00553ceb(param_2,*(undefined1 *)ppvVar2);
                  uVar5 = local_c;
                  if (*(char *)ppvVar2 == -1) {
                    *(char *)ppvVar2 = (char)param_2;
                  }
                }
                uVar5 = uVar5 + 1;
                local_c = uVar5;
              }
            }
            param_2 = (PRTL_CRITICAL_SECTION_DEBUG)((int)param_2 + 1);
          } while (param_2 < param_1[0x6d].LockSemaphore);
        }
        if (uVar5 < local_14) {
          uVar6 = local_14 - uVar5;
          if (local_10 < local_14 - uVar5) {
            uVar6 = local_10;
          }
          param_1[0x6d].LockSemaphore = (HANDLE)((int)param_1[0x6d].LockSemaphore + uVar6);
          FUN_0055407c(param_2,uVar5 * 0x34 + local_8,uVar6);
        }
LAB_00554332:
        uVar4 = 1;
      }
      if (param_1[0x6f].LockSemaphore != (HANDLE)0x0) {
        LeaveCriticalSection(param_1);
      }
    }
    FUN_005430c2(local_8);
  }
  return uVar4;
}

