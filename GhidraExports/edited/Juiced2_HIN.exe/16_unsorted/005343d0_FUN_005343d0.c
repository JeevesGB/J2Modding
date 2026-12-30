// FUN_005343d0 at 005343d0

void __fastcall FUN_005343d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  void *_Dst;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iStack_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  undefined4 uStack_3c;
  _RTL_CRITICAL_SECTION _Stack_38;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  piVar2 = *(int **)(param_1 + 0xa0);
  iVar12 = piVar2[2] - piVar2[1] >> 0x1f;
  local_50 = 0;
  if ((piVar2[2] - piVar2[1]) / 0x90 + iVar12 != iVar12) {
    local_58 = 0;
    do {
      piVar1 = (int *)(local_58 + 0x80 + piVar2[1]);
      iVar7 = piVar1[1] - *piVar1;
      iVar12 = iVar7 >> 0x1f;
      uVar10 = 0;
      if (iVar7 / 0x48 + iVar12 != iVar12) {
        iVar12 = 0;
        do {
          local_54 = 0;
          if (piVar2[0x37] != 0) {
            do {
              iVar7 = *(int *)(local_58 + 0x80 + piVar2[1]);
              iVar3 = *(int *)(iVar7 + 8 + iVar12);
              iVar11 = iVar7 + iVar12;
              if (*(int *)(iVar11 + 4) == *(int *)(iVar7 + iVar12) + iVar3 * 4) {
                uVar8 = ((uint)(iVar3 * 3) >> 1) + 1;
                if (iVar3 == 0) {
                  uVar8 = 1;
                }
                FUN_005ceab0(uVar8);
              }
              puVar4 = *(undefined4 **)(iVar11 + 4);
              *(undefined4 **)(iVar11 + 4) = puVar4 + 1;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = 1;
              }
              local_54 = local_54 + 1;
            } while (local_54 < (uint)piVar2[0x37]);
          }
          uVar10 = uVar10 + 1;
          iVar12 = iVar12 + 0x48;
        } while (uVar10 < (uint)((*(int *)(local_58 + 0x84 + piVar2[1]) -
                                 *(int *)(local_58 + 0x80 + piVar2[1])) / 0x48));
      }
      uVar10 = (**(code **)(*piVar2 + 0x30))(local_50);
      uStack_4c = 0;
      if (piVar2[0x37] != 0) {
        piVar1 = piVar2 + 9;
        iStack_5c = 0;
        do {
          iVar12 = piVar2[0xb];
          _Stack_38.LockCount = 0;
          _Stack_38.DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
          _Stack_38.RecursionCount = 0;
          _Stack_38.SpinCount = 0;
          _Stack_38.LockSemaphore = (HANDLE)0x0;
          uStack_20 = 0;
          uStack_14 = 0;
          uStack_18 = 0;
          uStack_10 = 0;
          if (piVar2[10] == iVar12 * 0x30 + *piVar1) {
            uVar8 = ((uint)(iVar12 * 3) >> 1) + 1;
            if (iVar12 == 0) {
              uVar8 = 1;
            }
            FUN_00534b50(uVar8);
          }
          iVar12 = piVar2[10];
          piVar2[10] = iVar12 + 0x30;
          if (iVar12 != 0) {
            FUN_00534da0((int *)&_Stack_38);
          }
          FUN_005357f0(&_Stack_38);
          iVar12 = piVar2[6] - piVar2[5] >> 0x1f;
          uVar8 = 0;
          if ((piVar2[6] - piVar2[5]) / 0x28 + iVar12 != iVar12) {
            do {
              iVar12 = *(int *)(iStack_5c + 0x28 + *piVar1);
              piVar6 = (int *)(iStack_5c + 0x20 + *piVar1);
              if (piVar6[1] == *piVar6 + iVar12 * 0xc) {
                uVar9 = ((uint)(iVar12 * 3) >> 1) + 1;
                if (iVar12 == 0) {
                  uVar9 = 1;
                }
                FUN_005935f0(uVar9);
              }
              puVar4 = (undefined4 *)piVar6[1];
              piVar6[1] = (int)(puVar4 + 3);
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = 0;
                puVar4[1] = 0xbf800000;
                puVar4[2] = uStack_3c;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)((piVar2[6] - piVar2[5]) / 0x28));
          }
          piVar6 = FUN_00571db0();
          _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar10 * 4 >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar10 * 4),0x10,0,0,piVar6);
          _memset(_Dst,0,uVar10 * 4);
          piVar6 = (int *)(*piVar1 + iStack_5c);
          iVar12 = piVar6[2];
          if (piVar6[1] == *piVar6 + iVar12 * 4) {
            uVar8 = ((uint)(iVar12 * 3) >> 1) + 1;
            if (iVar12 == 0) {
              uVar8 = 1;
            }
            FUN_005ceab0(uVar8);
          }
          puVar4 = (undefined4 *)piVar6[1];
          piVar6[1] = (int)(puVar4 + 1);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = _Dst;
          }
          iVar12 = *(int *)(iStack_5c + 0x18 + *piVar1);
          piVar6 = (int *)(iStack_5c + 0x10 + *piVar1);
          if (piVar6[1] == *piVar6 + iVar12 * 4) {
            uVar8 = ((uint)(iVar12 * 3) >> 1) + 1;
            if (iVar12 == 0) {
              uVar8 = 1;
            }
            FUN_005ceab0(uVar8);
          }
          puVar5 = (uint *)piVar6[1];
          piVar6[1] = (int)(puVar5 + 1);
          if (puVar5 != (uint *)0x0) {
            *puVar5 = uVar10;
          }
          iStack_5c = iStack_5c + 0x30;
          uStack_4c = uStack_4c + 1;
        } while (uStack_4c < (uint)piVar2[0x37]);
      }
      local_58 = local_58 + 0x90;
      local_50 = local_50 + 1;
    } while (local_50 < (uint)((piVar2[2] - piVar2[1]) / 0x90));
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}

