// FUN_0059d5a0 at 0059d5a0

void FUN_0059d5a0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  uint local_30;
  int *local_28;
  int *local_24 [2];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if ((param_2 != 0) && (param_2 != param_1)) {
    if (param_3 == 0) {
      local_24[0] = (int *)(*(int *)(param_2 + 0x50) - *(int *)(param_2 + 0x4c) >> 2);
      local_28 = (int *)0x0;
      if (local_24[0] != (int *)0x0) {
        piVar1 = (int *)(param_1 + 0x4c);
        do {
          iVar6 = *(int *)(*(int *)(param_2 + 0x4c) + (int)local_28 * 4);
          bVar10 = false;
          iVar3 = *(int *)(param_1 + 0x50) - *piVar1 >> 2;
          if (iVar3 == 0) {
LAB_0059d63c:
            if ((*(int *)(iVar6 + 0x20) - *(int *)(iVar6 + 0x1c) & 0xfffffffeU) != 0) {
              bVar10 = DAT_007a0b9c != 0;
              if (bVar10) {
                EnterCriticalSection(DAT_007abfa0);
              }
              local_1c = (uint)bVar10;
              puVar4 = FUN_0057c460();
              if (local_1c != 0) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              iVar3 = FUN_0056e300(0x3c,0x10,0,0,puVar4);
              if (iVar3 == 0) {
                iVar3 = 0;
              }
              else {
                local_18 = *(undefined4 *)(iVar6 + 0xc);
                uVar2 = *(undefined4 *)(iVar6 + 8);
                local_14 = *(undefined4 *)(iVar6 + 0x10);
                local_10 = *(undefined4 *)(iVar6 + 0x14);
                *(undefined4 *)(iVar3 + 4) = 0;
                *(undefined4 *)(iVar3 + 0x20) = 0;
                *(undefined4 *)(iVar3 + 0x1c) = 0;
                *(undefined4 *)(iVar3 + 0x24) = 0;
                *(undefined4 *)(iVar3 + 0x30) = 0;
                *(undefined4 *)(iVar3 + 0x2c) = 0;
                *(undefined4 *)(iVar3 + 0x34) = 0;
                FUN_0059f760();
                *(undefined4 *)(iVar3 + 8) = uVar2;
                *(undefined4 *)(iVar3 + 0xc) = local_18;
                *(undefined4 *)(iVar3 + 0x10) = local_14;
                *(undefined4 *)(iVar3 + 0x14) = local_10;
              }
              iVar6 = *(int *)(param_1 + 0x54);
              if (*(int *)(param_1 + 0x50) == *piVar1 + iVar6 * 4) {
                uVar5 = ((uint)(iVar6 * 3) >> 1) + 1;
                if (iVar6 == 0) {
                  uVar5 = 1;
                }
                FUN_005ceab0(uVar5);
              }
              piVar8 = *(int **)(param_1 + 0x50);
              *(int **)(param_1 + 0x50) = piVar8 + 1;
              if (piVar8 != (int *)0x0) {
                *piVar8 = iVar3;
              }
            }
          }
          else {
            piVar8 = (int *)*piVar1;
            do {
              if ((*(int *)(*piVar8 + 4) == *(int *)(iVar6 + 4)) &&
                 (*(int *)(*piVar8 + 8) == *(int *)(iVar6 + 8))) {
                bVar10 = true;
              }
              piVar8 = piVar8 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            if (!bVar10) goto LAB_0059d63c;
          }
          local_28 = (int *)((int)local_28 + 1);
        } while (local_28 < local_24[0]);
      }
      local_30 = 0;
      uVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
      if (uVar5 != 0) {
        do {
          piVar1 = (int *)(*(int *)(param_2 + 4) + local_30 * 4);
          bVar10 = false;
          iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
          if (iVar6 == 0) {
LAB_0059d7d0:
            iVar6 = *(int *)(param_1 + 0x1c);
            local_24[0] = piVar1;
            if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x14) + iVar6 * 4) {
              uVar7 = ((uint)(iVar6 * 3) >> 1) + 1;
              if (iVar6 == 0) {
                uVar7 = 1;
              }
              FUN_00692ca0(uVar7);
            }
            piVar8 = *(int **)(param_1 + 0x18);
            *(int **)(param_1 + 0x18) = piVar8 + 1;
            if (piVar8 != (int *)0x0) {
              iVar6 = *piVar1;
              *piVar8 = iVar6;
              if (iVar6 != 0) {
                InterlockedIncrement((LONG *)(iVar6 + 4));
              }
            }
          }
          else {
            piVar8 = *(int **)(param_1 + 4);
            do {
              if (*(int *)(*piVar8 + 0xc) == *(int *)(*piVar1 + 0xc)) {
                bVar10 = true;
              }
              piVar8 = piVar8 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            if (!bVar10) goto LAB_0059d7d0;
          }
          local_30 = local_30 + 1;
          if (uVar5 <= local_30) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar5 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2;
      local_28 = (int *)0x0;
      if (uVar5 != 0) {
        do {
          piVar1 = *(int **)(*(int *)(param_1 + 0x4c) + (int)local_28 * 4);
          uVar9 = 0;
          uVar7 = *(int *)(param_2 + 0x50) - *(int *)(param_2 + 0x4c) >> 2;
          if (uVar7 != 0) {
            do {
              local_24[0] = *(int **)(*(int *)(param_2 + 0x4c) + uVar9 * 4);
              if (((piVar1 != local_24[0]) && (piVar1[1] == local_24[0][1])) &&
                 (piVar1[2] == local_24[0][2])) {
                FUN_005357a0(local_24);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar7);
          }
          local_28 = (int *)((int)local_28 + 1);
        } while (local_28 < uVar5);
      }
    }
  }
  return;
}

