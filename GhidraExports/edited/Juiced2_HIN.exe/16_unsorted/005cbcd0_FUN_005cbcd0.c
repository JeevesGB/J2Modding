// FUN_005cbcd0 at 005cbcd0

void FUN_005cbcd0(uint *param_1,int param_2,int param_3,float param_4,uint param_5)

{
  void *pvVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  uint *local_4c;
  uint local_48;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_4;
  
  puVar9 = param_1;
  FUN_00432078();
  iVar6 = *(int *)(param_1[3] + 0x58);
  param_1 = *(uint **)(param_1[0x2b5] + 0x68);
  bVar8 = false;
  do {
    uVar10 = *param_1 & 3;
    if (uVar10 == 0) {
      local_4c = param_1 + 1;
      bVar8 = true;
    }
    else {
      fVar3 = (float)param_1[3];
      local_4c = param_1 + 4;
      if (uVar10 == 1) {
        bVar16 = fVar3 == local_24;
        bVar15 = fVar3 < local_24;
      }
      else if (uVar10 == 2) {
        bVar16 = fVar3 == local_20;
        bVar15 = fVar3 < local_20;
      }
      else {
        if (uVar10 != 3) goto LAB_005cbd68;
        bVar16 = fVar3 == local_1c;
        bVar15 = fVar3 < local_1c;
      }
      if (bVar15 || bVar16) {
        param_1 = (uint *)param_1[2];
      }
      else {
        param_1 = (uint *)param_1[1];
      }
    }
LAB_005cbd68:
    local_48 = *local_4c;
    local_4c = local_4c + 1;
    if (local_48 != 0) {
      do {
        uVar10 = *(uint *)(puVar9[0x2b6] + (uint)(ushort)*local_4c * 8);
        uVar7 = *(uint *)(puVar9[0x2b6] + (uint)(ushort)*local_4c * 8 + 4);
        uVar13 = uVar10 & 0xffff;
        pfVar12 = (float *)(uVar13 * 0x30 + puVar9[0x2b8]);
        if ((((param_5 & 3) == 0) || ((param_5 & uVar7 >> 0x10) != 0)) &&
           ((uVar7 & 0x3fff) != 0xffffffff)) {
          pvVar1 = (void *)(*(int *)(puVar9[0x28e] + 0x10) + (uVar7 & 0x3fff) * 8);
          iVar11 = *(int *)((int)pvVar1 + 4);
          fVar3 = *(float *)(iVar11 + 0x1c);
          fVar4 = *(float *)(iVar11 + 0x18);
          fVar5 = *(float *)(iVar11 + 0x14);
          local_14 = pfVar12[1] * fVar4 + pfVar12[2] * fVar3 + fVar5 * *pfVar12 + pfVar12[3];
          local_10 = pfVar12[4] * fVar5 + pfVar12[5] * fVar4 + pfVar12[6] * fVar3 + pfVar12[7];
          local_4 = *(float *)(iVar11 + 0x24);
          local_c = pfVar12[8] * fVar5 + pfVar12[9] * fVar4 + pfVar12[10] * fVar3 + pfVar12[0xb];
          if ((((local_c - local_1c) * (local_c - local_1c) +
                (local_10 - local_20) * (local_10 - local_20) +
               (local_14 - local_24) * (local_14 - local_24)) * 900.0 <
               (local_4 + DAT_0078b798) * DAT_0076b498 * param_4 * DAT_0076b498 * param_4) &&
             (iVar11 = FUN_005b0870(param_3,&local_14), iVar11 != 0)) {
            if ((param_5 & 4) != 0) {
              if ((uVar7 & 0xff000000) == 0) {
                *(uint **)(param_2 + 0x45c) = puVar9 + 0x1de;
              }
              else {
                *(undefined4 *)(param_2 + 0x45c) = 0;
              }
            }
            iVar11 = DAT_007ae484;
            iVar14 = uVar13 * 0x40 + puVar9[0x2b7];
            if (DAT_007ae484 != 0) {
              InterlockedIncrement
                        ((LONG *)(*(int *)(*(int *)(DAT_007ae484 + 4) + 4) + 8 + DAT_007ae484));
            }
            local_28 = iVar11;
            FUN_006005e0(param_2,pvVar1,(undefined8 *)pfVar12,uVar7 >> 0xe & 3,
                         (void *)(puVar9[0x290] + (uVar10 >> 0x10) * 4),iVar6 + 0x2f8,&local_2c,
                         iVar14,(undefined4 *)(iVar14 + 0x30),0);
            if (iVar11 != 0) {
              piVar2 = (int *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 4 + iVar11);
              uVar10 = InterlockedDecrement(piVar2 + 1);
              if ((uVar10 & 0x3fff) == 0) {
                if (0x4000 < (uVar10 & 0x7ffc000)) {
                  (**(code **)(*piVar2 + 0xc))();
                }
                FUN_0056f130();
              }
              local_28 = 0;
            }
          }
        }
        local_4c = (uint *)((int)local_4c + 2);
        local_48 = local_48 - 1;
      } while (local_48 != 0);
    }
    if (bVar8) {
      return;
    }
  } while( true );
}

