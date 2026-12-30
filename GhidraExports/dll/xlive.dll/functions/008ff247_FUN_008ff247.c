// FUN_008ff247 at 008ff247

void __thiscall FUN_008ff247(int param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  undefined2 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  undefined4 uVar20;
  int local_50;
  int local_4c;
  int *local_48;
  uint *local_44;
  int local_40 [8];
  char local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar5 = *(ushort *)(param_3 + 2);
  local_44 = param_5;
  local_4c = param_1;
  if ((((0x75 < uVar5) && (0x75 < param_4)) && ((*(byte *)(param_3 + 0x1a) & 0xe0) == 0x80)) &&
     ((*(int *)(param_1 + 0x44c) != 0 && (*(short *)(param_3 + 0x18) != 0)))) {
    local_50 = 0;
    puVar9 = (undefined4 *)FUN_008f59c8((byte *)(param_3 + 0x1a),&local_50);
    sVar6 = *(short *)(param_3 + 0x16);
    if ((puVar9 != (undefined4 *)0x0) && (iVar13 = puVar9[0x3c], iVar13 != 0)) {
      iVar10 = FUN_009a6791(puVar9 + 2,0x10,param_3,0x6a,param_3 + 0x76,uVar5 - 0x76,0,0,
                            param_3 + 0x6a,0xc);
      if (iVar10 != 0) {
        FUN_008f7266(local_40);
        iVar10 = 9;
        bVar19 = true;
        piVar17 = local_40;
        piVar14 = (int *)(param_3 + 0x46);
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          bVar19 = *piVar17 == *piVar14;
          piVar17 = piVar17 + 1;
          piVar14 = piVar14 + 1;
        } while (bVar19);
        if (bVar19) {
          piVar17 = (int *)(param_3 + 0x22);
          if (((*(int *)(param_3 + 0x2c) != 0) || (*(short *)(param_3 + 0x30) != 0)) &&
             (iVar10 = FUN_008f5c16((int *)(param_3 + 0x2c),6), iVar10 == 0)) {
            local_48 = (int *)*piVar17;
            iVar10 = FUN_008feaff();
            if (iVar10 != 0) {
              local_48 = *(int **)(param_3 + 0x26);
              iVar11 = FUN_008feaff();
              iVar10 = local_4c;
              if ((((iVar11 != 0) && (*(short *)(param_3 + 0x2a) != 0)) &&
                  ((int *)local_44[5] != (int *)0x0)) && ((*local_44 & 8) != 0)) {
                iVar11 = 5;
                bVar19 = true;
                piVar14 = (int *)(param_3 + 0x32);
                piVar16 = (int *)local_44[5];
                do {
                  if (iVar11 == 0) break;
                  iVar11 = iVar11 + -1;
                  bVar19 = *piVar14 == *piVar16;
                  piVar14 = piVar14 + 1;
                  piVar16 = piVar16 + 1;
                } while (bVar19);
                if (bVar19) {
                  iVar11 = FUN_008f5b14(puVar9);
                  puVar7 = local_44;
                  if (iVar11 != 0) {
                    *local_44 = *local_44 | *(uint *)(iVar11 + 8) & 7;
                  }
                  local_44[2] = (uint)puVar9;
                  if ((*(char *)(param_3 + 0x42) == local_20) ||
                     ((iVar11 = FUN_008f5bf5(local_50), iVar11 != 0 && ((*puVar7 & 2) == 0)))) {
                    iVar11 = local_50 * 0x80 + 0xa0 + iVar10;
                    iVar10 = *(int *)(iVar10 + 0x48);
                    local_44 = *(uint **)(iVar13 + 0x58);
                    uVar15 = iVar10 + (uint)*(byte *)(iVar11 + 0x6f) * -5;
                    bVar2 = *(byte *)(iVar11 + 0x6d);
                    bVar3 = *(byte *)(iVar11 + 0x6c);
                    local_48 = (int *)(iVar13 + 0x60);
                    piVar14 = (int *)0x0;
                    if (local_44 != (uint *)0x0) {
                      do {
                        if ((*(char *)((int)local_48 + 0x2b) == '\x01') &&
                           ((uint)local_48[2] < uVar15)) {
                          *(undefined1 *)((int)local_48 + 0x2b) = 0;
                        }
                        bVar4 = *(byte *)((int)local_48 + 0x2b);
                        bVar19 = false;
                        if (bVar4 == 2) {
                          if ((uint)local_48[2] < uVar15) {
                            *(undefined1 *)((int)local_48 + 0x2b) = 0;
                          }
                          bVar4 = *(byte *)((int)local_48 + 0x2b);
                          bVar19 = bVar4 == 2;
                        }
                        if ((1 < bVar4 && !bVar19) &&
                           ((uint)local_48[2] < iVar10 + (uint)bVar2 * (uint)bVar3 * -5)) {
                          iVar11 = *local_48;
                          piVar16 = (int *)local_48[1];
                          *piVar16 = iVar11;
                          *(int **)(iVar11 + 4) = piVar16;
                          *local_48 = 0;
                          *(undefined1 *)((int)local_48 + 0x2b) = 0;
                        }
                        if ((*(char *)((int)local_48 + 0x2b) == '\0') &&
                           ((piVar14 == (int *)0x0 || ((uint)local_48[2] < (uint)piVar14[2])))) {
                          piVar14 = local_48;
                        }
                        if ((short)local_48[10] == sVar6) {
                          bVar19 = true;
                          iVar11 = 2;
                          piVar16 = local_48 + 8;
                          piVar18 = (int *)(param_3 + 6);
                          do {
                            if (iVar11 == 0) break;
                            iVar11 = iVar11 + -1;
                            bVar19 = *piVar16 == *piVar18;
                            piVar16 = piVar16 + 1;
                            piVar18 = piVar18 + 1;
                          } while (bVar19);
                          if (bVar19) {
                            piVar14 = local_48;
                            if (*(char *)((int)local_48 + 0x2b) != '\0') goto LAB_008ff559;
                            break;
                          }
                        }
                        local_44 = (uint *)((int)local_44 + -1);
                        local_48 = local_48 + 0x10;
                      } while (local_44 != (uint *)0x0);
                      if (piVar14 != (int *)0x0) {
                        piVar14[8] = *(int *)(param_3 + 6);
                        piVar14[9] = *(int *)(param_3 + 10);
                        *(short *)(piVar14 + 10) = sVar6;
                        *(undefined1 *)((int)piVar14 + 0x2a) = 0;
                        *(undefined1 *)((int)piVar14 + 0x2b) = 1;
                        if (*(int *)(param_3 + 0x26) == *(int *)(*(int *)(local_4c + 0x44c) + 0xe0))
                        {
                          piVar14[0xb] = *piVar17;
                          uVar8 = *(undefined2 *)(param_3 + 0x18);
                        }
                        else {
                          piVar14[0xb] = *(int *)(param_3 + 0x26);
                          uVar8 = *(undefined2 *)(param_3 + 0x2a);
                        }
                        *(undefined2 *)(piVar14 + 0xc) = uVar8;
                        local_48 = piVar14;
LAB_008ff559:
                        local_48[2] = *(int *)(local_4c + 0x48);
                        puVar12 = (undefined4 *)((int)local_48 + 0x32);
                        *puVar12 = *(undefined4 *)(param_3 + 0xe);
                        *(undefined4 *)((int)local_48 + 0x36) = *(undefined4 *)(param_3 + 0x12);
                        FUN_008f61d9(local_50,param_2);
                        iVar13 = FUN_008f609d(puVar9);
                        if (iVar13 == 0) {
                          uVar20 = 0x7a;
                        }
                        else {
                          uVar20 = 0x8a;
                        }
                        local_44 = (uint *)FUN_008fe8f2(local_50,0x7154454e,0x80003,uVar20,0,0,0,0,0
                                                       );
                        iVar10 = local_4c;
                        if (local_44 != (uint *)0x0) {
                          uVar15 = *local_44;
                          puVar1 = (undefined2 *)(uVar15 + 0x20);
                          FUN_008f6915(local_44,local_48[0xb],
                                       *(undefined1 *)(local_50 * 0x80 + 0x110 + local_4c),0x11);
                          *(undefined4 *)(uVar15 + 0xc) = *(undefined4 *)(iVar10 + 0xb4);
                          *(undefined4 *)(uVar15 + 0x1c) = 0;
                          FUN_008fe391(*(undefined2 *)(iVar10 + 0x32a),(short)local_48[0xc]);
                          *(undefined2 *)(uVar15 + 0x24) = 0;
                          *(undefined2 *)(uVar15 + 0x26) = 1;
                          *(undefined4 *)(uVar15 + 0x28) = *puVar9;
                          *(undefined4 *)(uVar15 + 0x2c) = puVar9[1];
                          *(undefined4 *)(uVar15 + 0x30) = *(undefined4 *)(param_3 + 6);
                          *(undefined4 *)(uVar15 + 0x34) = *(undefined4 *)(param_3 + 10);
                          *(undefined2 *)(uVar15 + 0x38) = *(undefined2 *)(param_3 + 0x16);
                          FUN_004f77d6(uVar15 + 0x3a,8);
                          if (iVar13 == 0) {
                            *puVar1 = 0x580c;
                            *(undefined2 *)(uVar15 + 0x22) = 0x76;
                            FUN_008f7266(uVar15 + 0x42);
                            piVar14 = (int *)(uVar15 + 0x66);
                            for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
                              *piVar14 = *piVar17;
                              piVar17 = piVar17 + 1;
                              piVar14 = piVar14 + 1;
                            }
                            FUN_008f5b33(puVar9 + 6,0x18,uVar15 + 0x3a,8,uVar15 + 0x42,0x48,1);
                            iVar13 = uVar15 + 0x8a;
                            iVar10 = uVar15 + 0x96;
                            uVar20 = 0x6a;
                          }
                          else {
                            *puVar1 = 0x5810;
                            *(undefined2 *)(uVar15 + 0x22) = 0x86;
                            FUN_008f7266(uVar15 + 0x42);
                            piVar14 = (int *)(uVar15 + 0x66);
                            for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
                              *piVar14 = *piVar17;
                              piVar17 = piVar17 + 1;
                              piVar14 = piVar14 + 1;
                            }
                            *(undefined4 *)(uVar15 + 0x8a) = 0;
                            *(undefined4 *)(uVar15 + 0x8e) = 0;
                            FUN_004f77d6((undefined4 *)(uVar15 + 0x92),8);
                            local_18 = *(undefined4 *)(uVar15 + 0x3a);
                            local_14 = *(undefined4 *)(uVar15 + 0x3e);
                            local_10 = *(undefined4 *)(uVar15 + 0x92);
                            local_c = *(undefined4 *)(uVar15 + 0x96);
                            FUN_008f5b33(puVar9 + 0xc,0x10,&local_18,0x10,uVar15 + 0x42,0x50,1);
                            iVar13 = uVar15 + 0x9a;
                            iVar10 = uVar15 + 0xa6;
                            uVar20 = 0x7a;
                          }
                          FUN_009a66fe(puVar9 + 2,0x10,puVar1,uVar20,iVar10,0,puVar12,8,iVar13,0xc);
                          FUN_008f798c(local_50,local_44,0);
                        }
                        goto LAB_008ff756;
                      }
                    }
                    *(int *)(iVar13 + 0x48) = *(int *)(iVar13 + 0x48) + 1;
                  }
                }
              }
            }
          }
        }
        else {
          FUN_009692c1();
          FUN_0044fc25();
        }
      }
    }
  }
LAB_008ff756:
  FUN_0045228a();
  return;
}

