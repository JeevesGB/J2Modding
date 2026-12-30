// FUN_0053aa00 at 0053aa00

undefined4 __fastcall FUN_0053aa00(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  uint uStack_24;
  int local_20;
  int local_18;
  
  bVar14 = DAT_007a0b9c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_007abf2c);
  }
  local_20 = 1;
  if (1 < param_1[0x16]) {
    local_18 = 0x2c;
    do {
      puVar12 = (undefined4 *)(param_1[0x15] + local_18);
      iVar4 = puVar12[7];
      piVar10 = puVar12 + 7;
      piVar5 = (int *)puVar12[2];
      if (piVar5 == (int *)0x0) {
        *piVar10 = 0;
      }
      else {
        iVar11 = piVar5[6] - piVar5[5] >> 0x1f;
        if ((piVar5[6] - piVar5[5]) / 0x28 + iVar11 == iVar11) {
          piVar9 = (int *)(**(code **)(*piVar5 + 0x2c))(0,0);
          (**(code **)(*piVar9 + 0x4c))(puVar12[3],piVar10);
        }
        else {
          FUN_0053c1b0(puVar12[3]);
          uVar7 = (**(code **)(*piVar5 + 0x34))();
          uStack_24 = 0;
          if (uVar7 != 0) {
            do {
              uVar8 = (**(code **)(*piVar5 + 0x30))(uStack_24);
              uVar13 = 0;
              if (uVar8 != 0) {
                do {
                  piVar9 = (int *)(**(code **)(*piVar5 + 0x2c))(uVar13,uStack_24);
                  (**(code **)(*piVar9 + 0x4c))(puVar12[3],piVar10);
                  if ((*piVar10 == 3) || (*piVar10 == 4)) break;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar8);
              }
              uStack_24 = uStack_24 + 1;
            } while (uStack_24 < uVar7);
          }
        }
        fVar1 = (float)puVar12[4];
        fVar2 = (float)puVar12[5];
        if (fVar2 == fVar1) {
LAB_0053ab91:
          puVar12[4] = fVar2;
        }
        else {
          fVar15 = fVar2 - fVar1;
          if (0.0 <= fVar15) {
            fVar3 = (float)puVar12[4];
            puVar12[4] = fVar3 + fVar15;
            if (fVar2 < fVar3 + fVar15) goto LAB_0053ab91;
          }
          else {
            bVar6 = fVar1 + fVar15 <= DAT_0078a070;
            puVar12[4] = fVar1 + fVar15;
            if (bVar6) {
              puVar12[4] = 0;
            }
          }
        }
        if (fVar1 != (float)puVar12[4]) {
          piVar9 = (int *)(**(code **)(*(int *)puVar12[2] + 0x2c))(0,0);
          (**(code **)(*piVar9 + 0x34))(puVar12[3],(float)param_1[0x17] * (float)puVar12[4]);
        }
        if (((iVar4 != 5) || (DAT_0078a070 < (float)puVar12[4])) || (fVar1 == (float)puVar12[4])) {
          iVar11 = (**(code **)(*(int *)piVar5[0x2a] + 0x10))();
          if (((iVar11 != 1) && (iVar4 == 2)) && ((*piVar10 == 0 || (*piVar10 == 1)))) {
            *piVar10 = 2;
          }
          if ((*piVar10 == 0) || (*piVar10 == 1)) {
            (**(code **)(*(int *)puVar12[2] + 0x18))(local_20);
            FUN_004320d2();
            (**(code **)(*param_1 + 0x10))(*puVar12,1);
            param_1[0x19] = param_1[0x19] & ~(1 << ((byte)local_20 & 0x1f));
            puVar12[8] = 0;
            puVar12[2] = 0;
            puVar12[3] = 0xffffffff;
          }
          else if (iVar4 == 5) {
            if (DAT_0078a070 < (float)puVar12[4]) {
              *piVar10 = 5;
              FUN_0053a220();
            }
            else {
              (**(code **)(*(int *)puVar12[2] + 0x18))(local_20);
              FUN_004320d2();
              (**(code **)(*param_1 + 0x10))(*puVar12,1);
              *piVar10 = 1;
              param_1[0x19] = param_1[0x19] & ~(1 << ((byte)local_20 & 0x1f));
              puVar12[2] = 0;
              puVar12[8] = 0;
              puVar12[3] = 0xffffffff;
            }
          }
        }
        else {
          FUN_0053a220();
          *piVar10 = 5;
          piVar10 = (int *)(**(code **)(*(int *)puVar12[2] + 0x2c))(0,0);
          (**(code **)(*piVar10 + 0x3c))(puVar12[3],0);
          puVar12[10] = puVar12[10] + 1;
        }
      }
      local_18 = local_18 + 0x2c;
      local_20 = local_20 + 1;
    } while (local_20 < param_1[0x16]);
  }
  if (bVar14) {
    LeaveCriticalSection(DAT_007abf2c);
  }
  return 0;
}

