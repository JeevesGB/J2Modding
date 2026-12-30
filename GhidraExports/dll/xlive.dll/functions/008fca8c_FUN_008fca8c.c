// FUN_008fca8c at 008fca8c

void __thiscall
FUN_008fca8c(int *param_1,int *param_2,int param_3,ushort *param_4,uint param_5,uint *param_6)

{
  uint *puVar1;
  ushort *puVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  int *piVar6;
  ushort *puVar7;
  ushort uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  short sVar20;
  byte *pbVar21;
  bool bVar22;
  undefined8 uVar23;
  int *local_80;
  uint local_78;
  ushort *local_74;
  uint local_64;
  int local_60;
  uint local_5c;
  ushort *local_50;
  int local_4c;
  uint local_48;
  int *local_44;
  ushort *local_40;
  int local_3c;
  ushort *local_38;
  uint local_34;
  uint local_30;
  byte local_29;
  uint local_28;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 uStack_10;
  ushort uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_44 = param_1;
  if (((((param_2[2] & 0x2000000U) == 0) ||
       (iVar9 = FUN_008feb2a(param_1[0x2d],param_1[0x2e]), iVar9 == 0)) &&
      (uVar17 = param_2[2], (uVar17 & 0x8000000) == 0)) &&
     ((*(int *)(param_3 + 0xc) != 0 && (0xb < param_5)))) {
    uVar16 = param_5 - 0xc;
    if (*(int *)(param_4 + 4) == 0) {
      if ((uVar17 & 0x6000000) == 0) {
        FUN_008fc54b(param_2,*(undefined4 *)(param_3 + 0xc),*param_4,param_4 + 6,uVar16,param_6);
      }
    }
    else {
      param_2[2] = uVar17 & 0xfffffffc | 4;
      if (0xb < uVar16) {
        local_48 = 0;
        local_30 = (uint)(*(int *)(param_3 + 0x10) == -1);
        local_38 = (ushort *)0x0;
        local_78 = 0;
        puVar2 = (ushort *)((*(ushort *)(param_2 + 1) - 0xc) + *param_2);
        uVar8 = *puVar2;
        uVar17 = (uint)uVar8;
        local_40 = param_4 + 6;
        if (local_30 == 0) {
          local_38 = (ushort *)FUN_008f6c69(*(uint *)(param_4 + 4) & 0xffffff00,&local_48);
          if ((local_38 == (ushort *)0x0) || ((byte)local_38[1] < 4)) goto LAB_008fd29c;
          if ((char)*local_38 < '\0') {
            iVar9 = FUN_008f748a(param_2,local_48);
            if ((iVar9 == 0) || (*(int *)(param_3 + 0xc) != *(int *)(local_38 + 0x5e)))
            goto LAB_008fd29c;
          }
          else if ((*local_38 & 1) != 0) {
            iVar9 = FUN_008f743a(param_2);
            if (iVar9 == 0) goto LAB_008fd29c;
            FUN_008fdd19();
            iVar9 = FUN_008f5c16(local_38 + 0x6b,6);
            if (iVar9 == 0) goto LAB_008fd29c;
          }
          puVar7 = local_38;
          if (uVar17 < local_38[6]) {
            uVar17 = uVar17 + 0x10000;
          }
          local_4c = uVar17 + (*(uint *)(local_38 + 6) & 0xffff0000);
          local_78 = local_4c - *(uint *)(local_38 + 6);
          if ((0x1000 < local_78) ||
             ((local_78 < 0x20 && ((*(uint *)(local_38 + 8) & 1 << ((byte)local_78 & 0x1f)) != 0))))
          goto LAB_008fd29c;
          uVar8 = local_38[0x5d];
          local_50 = local_38 + 0x2c;
          local_74 = local_38 + 0x34;
          uVar4 = local_38[0x5c];
          local_80 = (int *)FUN_008f6185();
          local_3c = (uint)(uVar8 == 0x10) * 8 + 8;
          param_6[1] = local_48;
          puVar19 = param_6;
          if (((*puVar7 & 0x83) != 0) && (puVar1 = (uint *)(puVar7 + 100), *puVar1 != 0)) {
            param_6[2] = *puVar1;
            uVar23 = FUN_008f5b14(*puVar1);
            puVar19 = (uint *)((ulonglong)uVar23 >> 0x20);
            iVar9 = (int)uVar23;
            if ((iVar9 != 0) && (*puVar19 = *(uint *)(iVar9 + 8) & 7, *(int *)(iVar9 + 0xc) != 0)) {
              puVar19[3] = iVar9 + 0x10;
              puVar19[4] = *(uint *)(iVar9 + 0xc);
            }
          }
          if ((*puVar7 & 0x100) != 0) {
            *puVar19 = *puVar19 | 0x10;
          }
        }
        else {
          if ((*(uint *)(param_4 + 4) & 0xffffff00) != 0) goto LAB_008fd29c;
          local_50 = (ushort *)(local_44 + 0xfb);
          local_74 = (ushort *)(local_44 + 0xff);
          local_80 = local_44 + 0x105;
          local_4c = CONCAT22(uVar8,uVar8);
          uVar4 = 0x18;
          local_3c = 8;
          local_48 = 1;
          iVar9 = FUN_008f748a(param_2,1);
          if (iVar9 == 0) goto LAB_008fd29c;
          *(undefined4 *)(param_3 + 0xc) = 0x1000000;
        }
        uVar8 = (ushort)((uint)local_4c >> 0x10);
        *(ushort *)((int)param_2 + 6) = uVar8;
        bVar3 = (byte)param_4[4];
        local_29 = bVar3 & 0xf;
        if (local_29 < 0x10) {
          uVar17 = (bVar3 & 0x10 | (uint)(bVar3 >> 4)) >> 1;
          local_34 = 0;
          local_60 = 0;
          local_64 = 0;
          local_5c = 0;
          if (local_29 == 0) {
            uVar13 = param_5 - 0x18;
            local_28 = uVar17 << 5 | 4;
          }
          else {
            local_60 = (int)(local_29 - 1) % 3;
            local_29 = local_29 - (char)local_60;
            local_28 = uVar17 << 5 | local_60 << 0x11;
            local_64 = local_60 * 2;
            if (local_29 == 1) {
              local_28 = local_28 | 5;
              local_64 = local_64 + 0xc;
            }
            local_34 = uVar17;
            if (local_64 <= uVar17) {
              local_34 = local_64;
            }
            if ((local_64 < local_34) || (uVar16 < (local_64 - local_34) + 0xc + uVar17))
            goto LAB_008fd29c;
            uVar12 = (local_34 - local_64) + -0xc + uVar16;
            uVar13 = uVar12;
            if (local_29 == 4) {
              local_28 = local_28 | 6;
            }
            else if (6 < local_29) {
              uVar18 = local_28 | 7;
              if (local_29 == 7) {
                uVar18 = (uint)*(byte *)((int)puVar2 + -1);
                uVar12 = uVar18;
                if ((local_30 == 0) && (local_38[0x5c] == 0x10)) {
                  uVar12 = uVar18 & 0xfffffffe;
                }
                local_28 = local_28 | 0x17 | uVar12 << 8;
                if (uVar16 < (local_64 - local_34) + 0xd + uVar18 * 8) goto LAB_008fd29c;
                uVar13 = uVar18 * 8;
                local_5c = (local_34 - local_64) + uVar18 * -8 + -0xc + uVar16;
              }
              else {
                local_28 = uVar18;
                if (local_29 == 10) {
                  uVar13 = 0;
                  local_5c = uVar12;
                }
              }
            }
          }
          if ((local_30 == 0) && (local_38[0x5c] == 0x10)) {
            uVar12 = uVar13 & 0xf;
          }
          else {
            uVar12 = uVar13 & 7;
          }
          if ((((uVar12 == 0) && (uVar17 <= uVar13)) &&
              (iVar9 = local_64 + (local_5c - local_34), uVar16 == iVar9 + 0xc + uVar13)) &&
             ((param_2[2] = param_2[2] | local_28, local_30 == 0 ||
              ((local_5c - (local_28 >> 4 & 1) == 0xc &&
               (0x20f40ff < *(uint *)((local_64 - local_34) + uVar13 + 8 + (int)local_40))))))) {
            local_14 = *(undefined4 *)(puVar2 + 1);
            uStack_10 = *(undefined4 *)(puVar2 + 3);
            uStack_c = puVar2[5];
            puVar2[1] = uVar8;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_4 + 4);
            puVar2[4] = 0;
            puVar2[5] = 0;
            iVar9 = FUN_009a6791(local_50,0x10,(int)local_40 + uVar13,iVar9 + 0xbU & 0xfffffffc,
                                 local_40,uVar13,0,0,&local_14,10);
            puVar7 = local_38;
            piVar10 = local_44;
            if (iVar9 == 0) {
              if (local_30 != 0) {
                piVar10 = (int *)((local_64 - local_34) + uVar13 + (int)local_40);
                iVar9 = *piVar10;
                iVar11 = FUN_008f0ee7();
                if (iVar9 == iVar11) {
                  uVar17 = piVar10[1];
                  uVar12 = FUN_008f0efb();
                  uVar13 = FUN_00543213();
                  piVar6 = local_44;
                  uVar16 = piVar10[2];
                  if ((uVar17 != uVar12) || (uVar16 != uVar13)) {
                    FUN_008f61d9(local_48,param_2);
                    if (uVar17 < uVar12) {
                      piVar6[0x10c] = piVar6[0x10c] | 1;
                    }
                    else if (uVar12 < uVar17) {
                      piVar6[0x10c] = piVar6[0x10c] | 2;
                    }
                    if (uVar16 < uVar13) {
                      piVar6[0x10c] = piVar6[0x10c] | 1;
                    }
                    else if (uVar13 < uVar16) {
                      piVar6[0x10c] = piVar6[0x10c] | 2;
                    }
                  }
                }
              }
            }
            else {
              if (uVar13 != 0) {
                if ((local_30 == 0) && (local_38[0x5c] == 0x10)) {
                  if ((uVar13 & 0xf) != 0) goto LAB_008fd29c;
                  bVar22 = local_3c == 0x10;
                }
                else {
                  if ((uVar13 & 7) != 0) goto LAB_008fd29c;
                  bVar22 = local_3c == 8;
                }
                if (!bVar22) goto LAB_008fd29c;
                FUN_008f5fcf(local_80,local_3c,local_4c,local_24);
                FUN_008f5b33(local_74,uVar4,local_24,local_3c,local_40,uVar13,0);
                if (local_34 < uVar17) {
                  pcVar14 = (char *)((uVar13 - local_34) + (int)local_40);
                  iVar9 = uVar17 - local_34;
                  if (iVar9 != 0) {
                    do {
                      pcVar14 = pcVar14 + -1;
                      if (*pcVar14 != '\0') break;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                    if (iVar9 != 0) goto LAB_008fd29c;
                  }
                }
              }
              if (local_30 == 0) {
                if (local_78 < 0x20) {
                  *(uint *)(puVar7 + 8) = *(uint *)(puVar7 + 8) | 1 << ((byte)local_78 & 0x1f);
                }
                else {
                  if (local_78 < 0x3f) {
                    *(uint *)(puVar7 + 8) =
                         *(uint *)(puVar7 + 8) >> ((byte)local_78 - 0x1f & 0x1f) | 0x80000000;
                  }
                  else {
                    puVar7[8] = 0;
                    puVar7[9] = 0x8000;
                  }
                  *(uint *)(puVar7 + 6) = *(int *)(puVar7 + 6) + (local_78 - 0x1f);
                }
                if ((byte)puVar7[1] < 7) {
                  if ((byte)puVar7[1] == 5) {
                    FUN_008faf0a(local_48,puVar7,0,0);
                    piVar10[0x112] = 6;
                  }
                  if ((*puVar7 & 2) != 0) {
                    *(undefined4 *)(puVar7 + 0x5e) = *(undefined4 *)(param_3 + 0xc);
                    puVar7[0x60] = *param_4;
                  }
                  *(byte *)(puVar7 + 1) = 7;
                  FUN_008fe5bc(puVar7 + 0x1a,0xffffffff);
                  while (*(int *)(puVar7 + 0x16) != 0) {
                    uVar15 = FUN_008fd717();
                    FUN_008faddb(local_48,uVar15,0);
                  }
                  piVar10[0x10d] = piVar10[0x10d] + 1;
                }
                *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(puVar7 + 2);
                *(int *)(puVar7 + 0xc) = piVar10[0x12];
                if (local_29 == 0) {
                  FUN_008fc6ad(local_48,param_2,puVar7,local_4c,local_40,uVar13 - uVar17,param_6);
                  goto LAB_008fd29c;
                }
              }
              else if (local_29 == 0) goto LAB_008fd29c;
              if (local_60 == 0) {
                local_30 = CONCAT22(local_30._2_2_,0xe803);
                local_3c = CONCAT22(local_3c._2_2_,0xe803);
              }
              else {
                pbVar21 = (byte *)((uVar13 - local_34) + (int)local_40);
                if (local_60 == 1) {
                  uVar5 = CONCAT11((char)(*pbVar21 + 1000),(char)((ushort)(*pbVar21 + 1000) >> 8));
                  sVar20 = CONCAT11((char)(pbVar21[1] + 1000),
                                    (char)((ushort)(pbVar21[1] + 1000) >> 8));
                }
                else {
                  uVar5 = *(undefined2 *)pbVar21;
                  sVar20 = *(short *)(pbVar21 + 2);
                }
                local_30 = CONCAT22(local_30._2_2_,uVar5);
                local_3c = CONCAT22(local_3c._2_2_,sVar20);
                iVar9 = FUN_008fe42e(local_30,local_3c);
                if (((local_60 != iVar9) || ((short)local_30 == 0)) || (sVar20 == 0))
                goto LAB_008fd29c;
              }
              iVar9 = FUN_008f5f6d();
              if (iVar9 == 0) {
                (**(code **)(*piVar10 + 0x38))
                          (param_2,param_3,local_30,local_3c,local_40,uVar13 - uVar17,
                           (local_64 - local_34) + uVar13 + (int)local_40,
                           local_5c - (local_28 >> 4 & 1),param_6);
              }
              else {
                uVar16 = (byte)((byte)puVar2[-2] >> 2) & 0x3c;
                if (((uVar13 - uVar17 < 0xffffffec) && (0x13 < uVar16)) &&
                   ((uVar16 <= (uVar13 - uVar17) + 0x14 && (local_5c == 0)))) {
                  (**(code **)(*piVar10 + 0x3c))
                            (param_2,param_3,local_30,local_3c,puVar2 + -6,
                             (uVar16 - 0x14) + (int)local_40,(uVar13 - (uVar16 - 0x14)) - uVar17,
                             param_6);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_008fd29c:
  FUN_0045228a();
  return;
}

