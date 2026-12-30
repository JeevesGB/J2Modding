// FUN_005535c9 at 005535c9

undefined4 __fastcall FUN_005535c9(LPCRITICAL_SECTION param_1)

{
  int *piVar1;
  char *pcVar2;
  HANDLE *ppvVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_1c = 0x640;
  iVar6 = FUN_00543057(0x14100000,0x640,&local_c);
  if (iVar6 < 0) {
    uVar7 = 0;
  }
  else {
    uVar11 = 0;
    uVar7 = 0;
    iVar6 = FUN_0055b9f6(0x10,0,0,0,&param_1[0x45].RecursionCount,local_c,&local_1c);
    if (iVar6 == 0) {
      EnterCriticalSection(param_1);
      uVar8 = local_1c >> 5;
      local_10 = 0x32 - param_1[0x43].SpinCount;
      local_8 = 0;
      local_14 = 0;
      uVar9 = uVar11;
      local_18 = uVar8;
      if (param_1[0x43].SpinCount != 0) {
        do {
          if (uVar8 <= uVar9) goto LAB_005537a0;
          uVar5 = *(uint *)(local_8 * 0x20 + 0x1c + (int)param_1);
          puVar10 = (uint *)(uVar9 * 0x20 + local_c);
          uVar11 = uVar9;
          do {
            if ((uVar5 < puVar10[1]) ||
               ((uVar5 <= puVar10[1] &&
                (*(uint *)(local_8 * 0x20 + 0x18 + (int)param_1) <= *puVar10)))) break;
            uVar11 = uVar11 + 1;
            puVar10 = puVar10 + 8;
            local_14 = uVar11;
          } while (uVar11 < uVar8);
          if (uVar9 != uVar11) {
            uVar8 = uVar11 - uVar9;
            if (local_10 < uVar11 - uVar9) {
              uVar8 = local_10;
            }
            param_1[0x43].SpinCount = param_1[0x43].SpinCount + uVar8;
            local_10 = local_10 - uVar8;
            FUN_0055314c(local_8,(char)param_1[0x43].SpinCount + -1,uVar8);
            FUN_00553471(local_8,uVar9 * 0x20 + local_c,uVar8);
            local_8 = local_8 + uVar8;
            uVar8 = local_18;
          }
          if (uVar11 < uVar8) {
            piVar4 = (int *)(uVar11 * 0x20 + local_c);
            if ((*piVar4 == *(int *)((int)param_1 + local_8 * 0x20 + 0x18)) &&
               (piVar4[1] == *(int *)((int)param_1 + local_8 * 0x20 + 0x1c))) {
              piVar1 = (int *)((int)param_1 + local_8 * 0x20 + 0x20);
              if ((char)*piVar1 == '\0') {
                *piVar1 = piVar4[2];
                *(int *)((int)param_1 + local_8 * 0x20 + 0x24) = piVar4[3];
                *(int *)((int)param_1 + local_8 * 0x20 + 0x28) = piVar4[4];
                *(int *)((int)param_1 + local_8 * 0x20 + 0x2c) = piVar4[5];
                *(char *)((int)param_1 + local_8 * 0x20 + 0x30) = (char)piVar4[6];
                pcVar2 = (char *)((int)&param_1[0x43].LockSemaphore + 1);
                if (*pcVar2 == (char)local_8) {
                  *pcVar2 = *(char *)((int)param_1 + local_8 * 0x20 + 0x32);
                }
                iVar6 = FUN_005530c7(local_8);
                if (iVar6 != 0) {
                  *pcVar2 = -1;
                }
                param_1[0x44].DebugInfo =
                     (PRTL_CRITICAL_SECTION_DEBUG)((int)&param_1[0x44].DebugInfo[-1].SpareWORD + 1);
                ppvVar3 = &param_1[0x43].LockSemaphore;
                FUN_00553105(local_8,*(undefined1 *)ppvVar3);
                uVar8 = local_18;
                uVar11 = local_14;
                if (*(char *)ppvVar3 == -1) {
                  *(undefined1 *)ppvVar3 = (undefined1)local_8;
                }
              }
              uVar11 = uVar11 + 1;
              local_14 = uVar11;
            }
          }
          local_8 = local_8 + 1;
          uVar9 = uVar11;
        } while (local_8 < param_1[0x43].SpinCount);
      }
      if (uVar11 < uVar8) {
        uVar9 = uVar8 - uVar11;
        if (local_10 < uVar8 - uVar11) {
          uVar9 = local_10;
        }
        param_1[0x43].SpinCount = param_1[0x43].SpinCount + uVar9;
        FUN_00553471(local_8,uVar11 * 0x20 + local_c,uVar9);
      }
LAB_005537a0:
      LeaveCriticalSection(param_1);
      uVar7 = 1;
    }
    FUN_005430c2(local_c);
  }
  return uVar7;
}

