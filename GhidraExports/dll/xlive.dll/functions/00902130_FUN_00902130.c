// FUN_00902130 at 00902130

void FUN_00902130(byte *param_1,byte *param_2,int param_3,int param_4,byte *param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11,
                 undefined4 param_12,int *param_13)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int local_54;
  uint local_50;
  int local_4c;
  char local_45;
  undefined4 *local_44;
  byte *local_40;
  byte *local_3c;
  undefined4 *local_38;
  byte *local_34;
  byte *local_30;
  undefined1 local_2c [32];
  char local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = param_7;
  local_38 = (undefined4 *)
             FUN_00901f2d(param_1,param_2 + param_6,param_9,param_10,param_11,param_12);
  if (local_38 != (undefined4 *)0x0) {
    local_50 = (uint)(local_38[0x19] == 0);
    if (param_2 != (byte *)0x0) {
      local_44 = (undefined4 *)(param_4 - (int)param_5);
      puVar13 = (uint *)(local_38[0x17] + 0x14);
      local_54 = param_3 - (int)param_5;
      local_30 = param_5;
      local_40 = param_2;
      do {
        puVar14 = *(uint **)((int)local_44 + (int)local_30);
        puVar13[1] = *puVar14;
        puVar13[2] = puVar14[1];
        local_3c = local_30 + local_54;
        puVar14 = *(uint **)local_3c;
        puVar15 = puVar13 + 3;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar15 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar15 = puVar15 + 1;
        }
        iVar12 = FUN_008f609d(*(undefined4 *)((int)local_44 + (int)local_30));
        if (iVar12 == 0) {
          *puVar13 = *puVar13 | 2;
          FUN_008f5a25(puVar13 + 1,*(undefined4 *)local_30,puVar13 + 0xc,0x10,puVar13 + 0x10,0x18,0,
                       0);
          puVar15 = *(uint **)local_3c;
          uVar19 = 0x28;
          puVar14 = puVar13 + 0x16;
          uVar18 = 8;
          uVar17 = 0x18;
        }
        else {
          *puVar13 = *puVar13 | 4;
          FUN_008f5a25(puVar13 + 1,*(undefined4 *)local_30,puVar13 + 0xc,0x10,0,0,puVar13 + 0x10,
                       0x10);
          puVar15 = *(uint **)local_3c;
          uVar19 = 0x30;
          puVar14 = puVar13 + 0x14;
          uVar18 = 0x10;
          uVar17 = 0x10;
        }
        puVar16 = puVar14;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar16 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        }
        FUN_008f5b33(puVar13 + 0x10,uVar17,local_38 + 2,uVar18,puVar14,uVar19,1);
        local_30 = local_30 + 4;
        puVar13 = puVar13 + 0x2b;
        local_40 = local_40 + -1;
      } while (local_40 != (byte *)0x0);
    }
    pbVar6 = local_34;
    FUN_008f0cd4(local_34);
    FUN_008f7266(local_2c);
    puVar5 = local_38;
    local_34 = (byte *)0x0;
    local_45 = local_c;
    *local_38 = *(undefined4 *)(pbVar6 + 0x3e4);
    *(int *)(pbVar6 + 1000) = *(int *)(pbVar6 + 1000) + 1;
    *(undefined4 **)(pbVar6 + 0x3e4) = local_38;
    iVar12 = local_38[0x17];
    if (param_2 != (byte *)0x0) {
      local_30 = (byte *)(local_38 + 0x1e);
      local_3c = param_2;
      local_34 = param_2;
      do {
        bVar7 = *(byte *)(iVar12 + 0x18) & 0xe0;
        if (((((bVar7 == 0) || (bVar7 == 0x40)) || (bVar7 == 0x80)) &&
            ((*(int *)(iVar12 + 0x2a) != 0 || (*(short *)(iVar12 + 0x2e) != 0)))) &&
           ((*(char *)(iVar12 + 0x40) == local_45 ||
            ((((bVar7 != 0 && (bVar7 != 0x40)) ||
              ((bVar7 == 0x40 &&
               ((*(char *)(iVar12 + 0x40) != '\0' && (iVar10 = FUN_008f0f3c(), iVar10 != 0)))))) &&
             ((*(int *)(pbVar6 + 0x44c) == 0 || (iVar10 = FUN_008f5bf5(param_1), iVar10 != 0))))))))
        {
          iVar10 = FUN_008f5c16(iVar12 + 0x2a,6);
          if (iVar10 != 0) {
            iVar10 = FUN_008f59c8(iVar12 + 0x18,&local_54);
            if ((iVar10 != 0) && (local_40 = *(byte **)(iVar10 + 0xf0), local_40 != (byte *)0x0)) {
              if (*(int *)(local_40 + 8) == 0) {
                *local_30 = *local_30 | 4;
              }
              if (*(size_t *)(local_40 + 0x38) != 0) {
                memcpy(*(void **)(iVar12 + 0x9c),*(void **)(local_40 + 0x3c),
                       *(size_t *)(local_40 + 0x38));
                *(undefined4 *)(local_30 + 8) = *(undefined4 *)(iVar12 + 0x9c);
                uVar1 = *(undefined2 *)(local_40 + 0x38);
                *local_30 = *local_30 | 8;
                *(undefined2 *)(local_30 + 6) = uVar1;
              }
              *(undefined2 *)(local_30 + 2) = *(undefined2 *)(puVar5 + 0x18);
              uVar1 = *(undefined2 *)(puVar5 + 0x18);
              *local_30 = *local_30 | 3;
              *(undefined2 *)(local_30 + 4) = uVar1;
              local_30[0x10] = 0;
              local_30[0x11] = 0xe1;
              local_30[0x12] = 0xf5;
              local_30[0x13] = 5;
              local_30[0x14] = 0;
              local_30[0x15] = 0xe1;
              local_30[0x16] = 0xf5;
              local_30[0x17] = 5;
              FUN_008ff105(puVar5);
            }
            goto LAB_009023f8;
          }
          bVar7 = *(byte *)(iVar12 + 0x18) & 0xe0;
          if (bVar7 != 0x80) {
            if (bVar7 == 0x40) {
              local_38 = *(undefined4 **)(iVar12 + 0x20);
              iVar10 = FUN_008feaff();
              if ((((iVar10 != 0) && (*(uint *)(pbVar6 + 0xb4) != 0)) &&
                  (uVar3 = *(uint *)(pbVar6 + 0xb8), uVar3 != 0)) &&
                 ((*(uint *)(pbVar6 + 0xb4) & uVar3) == ((uint)local_38 & uVar3))) {
                if (DAT_00ab5564 == 0) {
                  cVar8 = '\x06';
                }
                else {
                  *(undefined4 **)(iVar12 + 0x10) = local_38;
                  *(short *)(iVar12 + 0xe) = DAT_00ab5564;
                  cVar8 = (local_50 != 0) + '\x04';
                }
                goto LAB_009023fc;
              }
            }
            goto LAB_009023f8;
          }
          if (*(int *)(pbVar6 + 0x448) != 6) goto LAB_009023f8;
          iVar10 = *(int *)(iVar12 + 0x20);
          if (((iVar10 != 0) && (iVar2 = *(int *)(iVar12 + 0x24), iVar2 != 0)) &&
             (*(short *)(iVar12 + 0x28) != 0)) {
            if (iVar2 == *(int *)(*(int *)(pbVar6 + 0x44c) + 0xe0)) {
              *(int *)(iVar12 + 0x10) = iVar10;
              if (iVar10 != *(int *)(pbVar6 + 0xb4)) {
                sVar9 = DAT_00ab5564;
                if (DAT_00ab5564 == 0) {
                  sVar9 = 0x20c;
                }
                goto LAB_00902498;
              }
            }
            else {
              *(int *)(iVar12 + 0x10) = iVar2;
              sVar9 = *(short *)(iVar12 + 0x28);
LAB_00902498:
              *(short *)(iVar12 + 0xe) = sVar9;
            }
            cVar8 = '\x02';
            goto LAB_009023fc;
          }
          FUN_009692c1();
          FUN_00900ea5(puVar5,iVar12,6);
          FUN_0044fc25();
        }
        else {
LAB_009023f8:
          cVar8 = '\x06';
LAB_009023fc:
          FUN_00900ea5(puVar5,iVar12,cVar8);
        }
        local_30 = local_30 + 0x18;
        iVar12 = iVar12 + 0xac;
        local_3c = local_3c + -1;
      } while (local_3c != (byte *)0x0);
    }
    if (local_34 < (byte *)puVar5[0x16]) {
      local_44 = (undefined4 *)(param_8 + ((int)local_34 - (int)param_2) * 4);
      local_4c = local_4c - param_8;
      local_40 = (byte *)puVar5[0x16] + -(int)local_34;
      do {
        *(uint *)(iVar12 + 0x14) = *(uint *)(iVar12 + 0x14) | 1;
        local_30 = *(byte **)(local_4c + (int)local_44);
        if (((local_30 == (byte *)0x0) || ((char)local_30 != '\0')) ||
           ((pbVar11 = (byte *)FUN_008f6c69(local_30,&local_3c), pbVar11 == (byte *)0x0 ||
            ((*pbVar11 & 4) == 0)))) {
LAB_0090258e:
          iVar10 = FUN_008feaff();
          if ((iVar10 == 0) || (local_30 == *(byte **)(pbVar6 + 0xb4))) goto LAB_009025f8;
          local_38 = (undefined4 *)*local_44;
          piVar4 = *(int **)(pbVar6 + 0x444);
          if (piVar4 == (int *)0x0) {
            iVar10 = 0;
          }
          else {
            iVar10 = (**(code **)(*piVar4 + 8))(piVar4,local_38);
          }
          if (iVar10 == 0) goto LAB_009025f8;
          local_34 = (byte *)FUN_008f6bc9(local_30,local_38,iVar10,&local_3c);
          if (local_34 != (byte *)0x0) {
            if ((param_1 == local_3c) || (local_3c == (byte *)0x2)) goto LAB_0090264e;
            goto LAB_009025f8;
          }
          local_34 = (byte *)FUN_008fb774(param_1,local_30,local_38);
          if (local_34 == (byte *)0x0) goto LAB_009025f8;
LAB_0090264e:
          if (local_34[2] == 1) goto LAB_009025f8;
          *(int *)(local_34 + 0x130) = *(int *)(local_34 + 0x130) + 1;
          *(byte **)(iVar12 + 0x94) = local_34;
          if (local_34[2] == 2) {
            FUN_008fa4fd(param_1,local_34);
          }
          if ((local_34[2] < 3) || (5 < local_34[2])) {
            cVar8 = (local_50 != 0) + '\x04';
          }
          else {
            cVar8 = '\x03';
          }
        }
        else {
          if ((param_1 == local_3c) || (local_3c == (byte *)0x2)) {
            local_30 = *(byte **)(pbVar11 + 0xbc);
            goto LAB_0090258e;
          }
LAB_009025f8:
          cVar8 = '\x06';
        }
        FUN_00900ea5(puVar5,iVar12,cVar8);
        local_44 = local_44 + 1;
        iVar12 = iVar12 + 0xac;
        local_40 = local_40 + -1;
      } while (local_40 != (byte *)0x0);
    }
    *param_13 = (int)(puVar5 + 0x1c);
    FUN_00901026(puVar5);
    FUN_008f15a5();
  }
  FUN_0045228a();
  return;
}

