// FUN_00498af8 at 00498af8

/* WARNING: Removing unreachable block (ram,0x00498e69) */
/* WARNING: Removing unreachable block (ram,0x00498e7d) */

undefined4 * FUN_00498af8(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  uint local_3c;
  void *local_38;
  uint local_34;
  uint local_28;
  byte *pbStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  piVar1 = (int *)(param_1 + 0x24);
  if (((*(int *)(param_1 + 0x28) - *piVar1 & 0xfffffffcU) == 0) || (*(int *)(param_1 + 0x18) == 0))
  {
    *param_2 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(*(int *)*piVar1 + 0xc);
    uVar3 = *(uint *)(*(int *)*piVar1 + 0x14);
    piVar4 = FUN_00571db0();
    iVar5 = FUN_0056e300(0x44,0x10,0,0,piVar4);
    if (iVar5 != 0) {
      FUN_00496f59(uVar2,0);
    }
    FUN_00453954();
    FUN_0042a213();
    if (local_28 != 0) {
      FUN_0056f0d0();
    }
    FUN_00498a7a(param_1);
    local_34 = 0;
    if (*(int *)(param_1 + 0x28) - *piVar1 >> 2 != 0) {
      do {
        iVar5 = *(int *)(*piVar1 + local_34 * 4);
        if (iVar5 != 0) {
          FUN_0056f0c0();
        }
        uVar12 = *(uint *)(iVar5 + 0x14);
        local_3c = 0;
        if (uVar12 != 0) {
          do {
            local_38 = (void *)0x0;
            do {
              puVar6 = (undefined4 *)FUN_00498989(local_38,local_3c);
              if (puVar6 != (undefined4 *)0x0) {
                iVar7 = iVar5;
                uVar13 = local_3c;
                piVar4 = piVar1;
                FUN_0056f0c0();
                (**(code **)*puVar6)(iVar7,uVar13,piVar4);
                FUN_0056f0c0();
                FUN_0056f0d0();
              }
              local_38 = (void *)((int)local_38 + 1);
            } while (local_38 < (void *)0x2);
            local_3c = local_3c + 1;
          } while (local_3c < uVar12);
        }
        FUN_0056f0d0();
        local_34 = local_34 + 1;
      } while (local_34 < (uint)(*(int *)(param_1 + 0x28) - *piVar1 >> 2));
    }
    local_38 = (void *)0x0;
    if (*(int *)(param_1 + 0x28) - *piVar1 >> 2 != 0) {
      do {
        iVar5 = *(int *)(*piVar1 + (int)local_38 * 4);
        if (iVar5 != 0) {
          FUN_0056f0c0();
        }
        uVar12 = *(uint *)(iVar5 + 0x14);
        local_3c = 0;
        local_28 = 0;
        if (uVar12 != 0) {
          do {
            if ((*(byte *)(local_28 + *(int *)(iVar5 + 0x28)) & 1) == 0) {
              local_3c = 0;
            }
            else {
              local_3c = local_3c + 1;
            }
            if (((2 < local_3c) && (iVar7 = FUN_00498989((void *)0x1,local_28), iVar7 != 0)) &&
               (local_34 = (uint)*(byte *)(iVar7 + 5), local_34 <= *(byte *)(iVar7 + 6))) {
              do {
                iVar8 = FUN_00498989((void *)0x0,local_34);
                if (iVar8 != 0) {
                  fVar15 = (float)(int)local_3c;
                  if ((int)local_3c < 0) {
                    fVar15 = fVar15 + 4.2949673e+09;
                  }
                  fVar15 = fVar15 * 10.0;
                  iVar14 = iVar5;
                  FUN_0056f0c0();
                  FUN_004983e7(iVar8,iVar14,fVar15);
                }
                local_34 = local_34 + 1;
              } while (local_34 <= *(byte *)(iVar7 + 6));
            }
            local_28 = local_28 + 1;
          } while (local_28 < uVar12);
        }
        FUN_0056f0d0();
        local_38 = (void *)((int)local_38 + 1);
      } while (local_38 < (uint)(*(int *)(param_1 + 0x28) - *piVar1 >> 2));
    }
    uVar12 = 0;
    iStack_14 = 0;
    pbStack_18 = (byte *)0x0;
    uStack_10 = 0;
    if (uVar3 != 0) {
      do {
        iVar5 = FUN_004989d8(&pbStack_18,uVar12);
        if (iVar5 != 0) {
          uVar12 = (uint)*(byte *)(iVar5 + 6);
        }
        uVar12 = uVar12 + 2;
      } while (uVar12 < uVar3);
    }
    local_28 = (iStack_14 - (int)pbStack_18) / 0x1c;
    local_3c = 0;
    if (local_28 != 0) {
      pbVar10 = pbStack_18;
      if (local_28 == 0) goto LAB_00498de9;
      do {
        iVar5 = local_28 - local_3c;
        pbVar11 = pbVar10 + 5;
        do {
          if (((pbVar11 + -5 != pbVar10) && (*pbVar11 <= pbVar10[6])) && (pbVar10[5] <= pbVar11[1]))
          {
            FUN_004320d2();
          }
          pbVar11 = pbVar11 + 0x1c;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
LAB_00498de9:
        local_3c = local_3c + 1;
        pbVar10 = pbVar10 + 0x1c;
      } while (local_3c < local_28);
    }
    uVar12 = 0;
    if (local_28 != 0) {
      pbVar10 = pbStack_18 + 6;
      do {
        if (uVar12 < pbVar10[-1]) {
          uVar12 = pbVar10[-1] - 1;
          pvVar9 = (void *)FUN_00498426();
          FUN_004970f0(pvVar9,uVar12);
        }
        uVar12 = (uint)*pbVar10;
        pvVar9 = (void *)FUN_00498426();
        FUN_004970f0(pvVar9,uVar12);
        uVar12 = uVar3;
        if (*pbVar10 + 1 <= uVar3) {
          uVar12 = *pbVar10 + 1;
        }
        pbVar10 = pbVar10 + 0x1c;
        local_28 = local_28 - 1;
      } while (local_28 != 0);
    }
    *param_2 = 0;
    FUN_004993d0();
  }
  return param_2;
}

