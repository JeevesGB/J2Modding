// FUN_008bc6ad at 008bc6ad

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_008bc6ad(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined1 local_2f08 [4];
  int local_2f04;
  int local_2f00;
  int local_2efc;
  uint *local_2ef8;
  uint local_2ef4;
  int *local_2ef0;
  uint local_2eec;
  undefined4 local_2ee8 [6];
  int local_2ed0 [2994];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_2f04 = param_1;
  FUN_009d0985((int *)(param_1 + 8U),param_1 + 0xf8);
  local_2eec = 0;
  piVar3 = (int *)(param_1 + 0xae4);
  local_2ef0 = (int *)(param_1 + 8U);
  do {
    iVar6 = (uint)(*(int *)(DAT_00a7b354 + 0x70) != 0) +
            (*(int *)(DAT_00a7b354 + 0x78) != 0) + local_2eec;
    if (*local_2ef0 == 1) {
      *piVar3 = 0;
      piVar3[-1] = 0;
      if (local_2ef0[2] == *(int *)(DAT_00a7b354 + 0x68)) {
        piVar3[-2] = 1;
        iVar1 = FUN_008bc104(*(undefined4 *)(param_1 + 4),iVar6);
        if (iVar1 == 0) {
          uVar12 = 1;
          goto LAB_008bc79b;
        }
      }
      else {
LAB_008bc73a:
        piVar3[-2] = 0;
        iVar1 = FUN_008bc104(*(undefined4 *)(param_1 + 4),iVar6);
        if (iVar1 != 0) {
          uVar12 = 0;
          goto LAB_008bc79b;
        }
      }
    }
    else {
      if (*local_2ef0 == 2) {
        piVar3[1] = 1;
        *piVar3 = 0;
        piVar3[-1] = 0;
        goto LAB_008bc73a;
      }
      if ((*piVar3 == 0) || (param_2 != 0)) {
        *piVar3 = 0;
        piVar3[-1] = 1;
      }
      else {
        piVar3[-1] = 0;
        *piVar3 = 1;
      }
      piVar3[-2] = 1;
      uVar12 = 1;
LAB_008bc79b:
      FUN_008c11fa(*(undefined4 *)(param_1 + 4),iVar6,uVar12);
    }
    local_2eec = local_2eec + 1;
    local_2ef0 = local_2ef0 + 0xc;
    piVar3 = piVar3 + 0x1c;
    if (4 < local_2eec) {
      local_2ef8 = *(uint **)(param_1 + 0x3fd8);
      local_2f00 = 0;
      Ordinal_651(*(undefined4 *)(param_1 + 0x3fe8),0,&local_2f00,local_2f08);
      if ((local_2f00 == -0x7dfffffa) || (param_2 != 0)) {
        if ((param_2 == 0) && (*(int *)(param_1 + 0x3fd8) != 0)) {
          local_2ef0 = *(int **)(param_1 + 0x3fd8);
          puVar2 = (undefined4 *)(param_1 + 0x3bec);
          puVar7 = local_2ee8;
          do {
            puVar8 = (undefined4 *)*puVar2;
            puVar2 = puVar2 + 1;
            local_2ef0 = (int *)((int)local_2ef0 + -1);
            puVar10 = puVar7;
            for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar7 = puVar7 + 0x18;
          } while (local_2ef0 != (int *)0x0);
          local_2ef0 = (int *)0x0;
        }
        *(undefined4 *)(param_1 + 0x3fd4) = 0x7d;
        iVar6 = FUN_00977888(*(undefined4 *)(param_1 + 0x3fe0),*(undefined4 *)(param_1 + 0x3fe4),
                             (undefined4 *)(param_1 + 0x3fd4),param_1 + 0xd0c);
        if (iVar6 == 0) {
          iVar6 = FUN_008bc008();
          uVar4 = 0;
          *(int *)(param_1 + 0x3fd8) = iVar6;
          if (iVar6 != 0) {
            puVar2 = (undefined4 *)(param_1 + 0x3de0);
            do {
              *puVar2 = 1;
              uVar4 = uVar4 + 1;
              puVar2 = puVar2 + 1;
            } while (uVar4 < *(uint *)(param_1 + 0x3fd8));
          }
          if ((param_2 == 0) && (local_2ef0 = (int *)0x0, *(int *)(param_1 + 0x3fd8) != 0)) {
            puVar2 = (undefined4 *)(param_1 + 0x3de0);
            do {
              if (local_2ef8 != (undefined4 *)0x0) {
                piVar3 = local_2ed0;
                puVar9 = local_2ef8;
                do {
                  if (*(int *)(puVar2[-0x7d] + 0x18) == *piVar3) {
                    *puVar2 = 0;
                  }
                  piVar3 = piVar3 + 0x18;
                  puVar9 = (uint *)((int)puVar9 + -1);
                } while (puVar9 != (undefined4 *)0x0);
              }
              local_2ef0 = (int *)((int)local_2ef0 + 1);
              puVar2 = puVar2 + 1;
            } while (local_2ef0 < *(uint *)(param_1 + 0x3fd8));
          }
          piVar3 = (int *)(param_1 + 0xae4);
          local_2ef0 = (int *)0x5;
          do {
            if (*piVar3 != 0) {
              uVar4 = 0;
              if (*(int *)(param_1 + 0x3fd8) != 0) {
                piVar5 = (int *)(param_1 + 0x3bec);
                do {
                  if (piVar3[8] == *(int *)(*piVar5 + 0x18)) break;
                  uVar4 = uVar4 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar4 < *(uint *)(param_1 + 0x3fd8));
              }
              if (uVar4 == *(uint *)(param_1 + 0x3fd8)) {
                *piVar3 = 0;
                piVar3[-1] = 1;
              }
            }
            piVar3 = piVar3 + 0x1c;
            local_2ef0 = (int *)((int)local_2ef0 + -1);
          } while (local_2ef0 != (int *)0x0);
          local_2efc = 1;
          local_2ef0 = (int *)0x0;
          if (*(int *)(param_1 + 0x3fd8) != 0) {
            local_2ef8 = (uint *)(param_1 + 0x3bec);
            do {
              if (local_2ef8[0x7d] != 0) {
                local_2eec = 0;
                piVar3 = (int *)(param_1 + 0xae0);
LAB_008bc98d:
                if (*piVar3 == 0) goto code_r0x008bc991;
                iVar1 = local_2eec * 0x70 + param_1;
                *(undefined4 *)(iVar1 + 0xae0) = 0;
                *(undefined4 *)(iVar1 + 0xae4) = 1;
                puVar2 = (undefined4 *)*local_2ef8;
                puVar7 = (undefined4 *)(iVar1 + 0xaec);
                for (iVar6 = 0x18; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar7 = *puVar2;
                  puVar2 = puVar2 + 1;
                  puVar7 = puVar7 + 1;
                }
                if (local_2efc != 0) {
                  local_2efc = 0;
                  if (*(int *)(DAT_00a7b354 + 0x70) + local_2eec == 0) {
                    bVar11 = *(int *)(DAT_00a7b354 + 0x78) != 0;
                  }
                  else {
                    bVar11 = true;
                  }
                  FUN_008af695(*(undefined4 *)(param_1 + 4),bVar11);
                }
              }
LAB_008bca0d:
              local_2ef0 = (int *)((int)local_2ef0 + 1);
              local_2ef8 = local_2ef8 + 1;
            } while (local_2ef0 < *(int **)(param_1 + 0x3fd8));
          }
        }
      }
      if (((*(byte *)(DAT_00a7b354 + 100) & 2) != 0) && (param_2 != 0)) {
        FUN_008af695(*(undefined4 *)(param_1 + 4),*(undefined4 *)(DAT_00a7b354 + 0x84));
      }
      puVar9 = (uint *)(param_1 + 0xafc);
      local_2efc = 5;
      do {
        local_2ef8 = puVar9;
        if (puVar9[-6] != 0) {
          FUN_0055ab46(&local_2ef4);
          iVar6 = __alldiv(local_2ef4 - *puVar9,
                           (int)local_2ef0 + (-(uint)(local_2ef4 < *puVar9) - puVar9[1]),600000000,0
                          );
          param_1 = local_2f04;
          if ((int)((uint)(ushort)local_2ef8[5] - iVar6) < 0) {
            local_2ef8[-6] = 0;
            local_2ef8[-7] = 1;
            *(int *)(local_2f04 + 0x3fd8) = *(int *)(local_2f04 + 0x3fd8) + -1;
          }
        }
        puVar9 = local_2ef8 + 0x1c;
        local_2efc = local_2efc + -1;
      } while (local_2efc != 0);
      local_2ef8 = puVar9;
      FUN_008bbe5c(*(undefined4 *)(param_1 + 0x3fd8));
      FUN_0045228a();
      return;
    }
  } while( true );
code_r0x008bc991:
  local_2eec = local_2eec + 1;
  piVar3 = piVar3 + 0x1c;
  if (4 < local_2eec) goto LAB_008bca0d;
  goto LAB_008bc98d;
}

