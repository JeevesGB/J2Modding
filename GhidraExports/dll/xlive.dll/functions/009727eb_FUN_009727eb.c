// FUN_009727eb at 009727eb

/* WARNING: Removing unreachable block (ram,0x009729c0) */

void __fastcall FUN_009727eb(int param_1)

{
  byte *pbVar1;
  ushort uVar2;
  uint *puVar3;
  bool bVar4;
  char cVar5;
  u_short uVar6;
  u_short uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  DWORD DVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  char *pcVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  longlong lVar23;
  int aiStack_278 [36];
  undefined4 auStack_1e8 [36];
  int local_158 [36];
  undefined1 local_c8 [4];
  undefined4 local_c4;
  undefined4 local_bc;
  int local_94;
  u_short local_90;
  int local_8c [9];
  int local_68;
  int local_64;
  _FILETIME local_60;
  int local_58;
  undefined8 local_54;
  int local_4c;
  char local_45;
  int *local_44;
  uint local_40;
  char local_39;
  int *local_38;
  int *local_34;
  uint local_30;
  undefined1 local_2c [36];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_008c9297(0x32);
  FUN_0044fc25();
  FUN_008c9297(0x33);
  FUN_0044fc25();
  if (*(int *)(param_1 + 0x1c) == 0) {
LAB_00972921:
    if (1 < *(uint *)(param_1 + 8)) {
      DVar11 = GetTickCount();
      if (*(uint *)(param_1 + 0xc) <= DVar11) {
        if (*(uint *)(param_1 + 8) < 99) {
          *(undefined4 *)(param_1 + 4) = 0x80151911;
          goto LAB_00973a1d;
        }
        GetSystemTimeAsFileTime(&local_60);
        local_30 = 0;
        if (*(int *)(param_1 + 0xb04) != 0) {
          local_38 = (int *)(param_1 + 0xb08);
          do {
            iVar10 = *local_38;
            if ((*(int *)(iVar10 + 0x2c) <= (int)local_60.dwHighDateTime) &&
               ((*(int *)(iVar10 + 0x2c) < (int)local_60.dwHighDateTime ||
                (*(uint *)(iVar10 + 0x28) < local_60.dwLowDateTime)))) {
              uVar8 = *(uint *)(iVar10 + 0x28);
              iVar12 = *(int *)(iVar10 + 0x2c);
              lVar23 = __allmul(*(uint *)(iVar10 + 0x30) - uVar8,
                                (*(int *)(iVar10 + 0x34) - iVar12) -
                                (uint)(*(uint *)(iVar10 + 0x30) < uVar8),0x32,0);
              local_54 = lVar23;
              lVar23 = __allmul(local_60.dwLowDateTime - uVar8,
                                (local_60.dwHighDateTime - iVar12) -
                                (uint)(local_60.dwLowDateTime < uVar8),100,0);
              if (local_54 < lVar23) break;
            }
            local_30 = local_30 + 1;
            local_38 = local_38 + 1;
          } while (local_30 < *(uint *)(param_1 + 0xb04));
        }
        if (*(uint *)(param_1 + 0xb04) <= local_30) {
          DVar11 = GetTickCount();
          iVar10 = DVar11 + 120000;
          goto LAB_00972a00;
        }
        iVar10 = FUN_00972793();
        if (iVar10 < 0) goto LAB_00973abb;
      }
    }
LAB_00972a05:
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 < 0xf) {
      if (uVar8 != 0xe) {
        if (uVar8 == 1) {
          uVar8 = FUN_008ede70(2,local_2c);
          if (uVar8 == 0) goto LAB_00973a1d;
          if ((((byte)uVar8 & 0x60) == 0x60) && ((uVar8 & 0x8000) == 0)) {
            if ((*(byte *)(param_1 + 0xe08) & 8) == 0) {
              FUN_008edf1a(2,local_c8);
              uVar6 = local_90;
              if (local_94 == 0) {
                FUN_00974c57(*(undefined4 *)(param_1 + 0x1c));
                *(undefined4 *)(param_1 + 0x1c) = 0;
                *(undefined4 *)(param_1 + 0x1398) = 1;
                iVar10 = FUN_00971b83(0);
                if (iVar10 < 0) goto LAB_00973b6c;
              }
              else {
                uVar7 = FUN_008f0f62();
                uVar7 = ntohs(uVar7);
                uVar18 = 4;
                if (uVar7 != 0) {
                  uVar18 = 0;
                  uVar6 = uVar7;
                }
                FUN_008c9297(0x34);
                FUN_0044fc25();
                iVar10 = FUN_00974ced(local_c4,local_bc,uVar6,uVar18,param_1 + 0x10,param_1 + 0x14);
                if (iVar10 < 0) {
                  *(undefined4 *)(param_1 + 4) = 0x80151919;
                  FUN_00974c57(*(undefined4 *)(param_1 + 0x1c));
                  *(undefined4 *)(param_1 + 0x1c) = 0;
                  goto LAB_00973a1d;
                }
              }
            }
            DVar11 = GetTickCount();
            iVar10 = DVar11 + 90000;
            *(undefined4 *)(param_1 + 8) = 0x16;
LAB_00972a00:
            *(int *)(param_1 + 0xc) = iVar10;
          }
          else {
            if (*(int *)(param_1 + 0x1c) != 0) {
              FUN_00974c57(*(int *)(param_1 + 0x1c));
              *(undefined4 *)(param_1 + 0x1c) = 0;
            }
            DVar11 = GetTickCount();
            *(DWORD *)(param_1 + 0xc) = DVar11 + 90000;
            *(undefined4 *)(param_1 + 8) = 0x16;
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)(param_1 + 0xe1c) = 1;
          }
        }
        else {
          if (uVar8 == 9) {
            FUN_008c9297(0x37);
            FUN_0044fc25();
            iVar10 = FUN_00970cce(*(uint *)(param_1 + 0xe08) >> 5 & 1,param_1 + 0x20);
            if (iVar10 < 0) {
              *(undefined4 *)(param_1 + 4) = 0x80151906;
              goto LAB_00973a1d;
            }
            *(undefined4 *)(param_1 + 8) = 10;
          }
          else if (uVar8 != 10) {
            if (uVar8 == 0xb) {
              puVar21 = (undefined1 *)(param_1 + 0x630);
              iVar10 = FUN_0096ee4b(*(undefined4 *)(param_1 + 0x81c),puVar21);
              if (iVar10 < 0) goto LAB_00973b6c;
              iVar10 = FUN_00971722(puVar21,param_1 + 0x24);
              iVar12 = 0x1ec;
              do {
                *puVar21 = 0;
                puVar21 = puVar21 + 1;
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
              if (iVar10 < 0) goto LAB_00973b6c;
              *(undefined4 *)(param_1 + 8) = 0xc;
            }
            else if (uVar8 != 0xc) {
              if (uVar8 != 0xd) goto LAB_00973a1d;
              FUN_008c9297(0x3a);
              FUN_0044fc25();
              if (*(int *)(param_1 + 0x28) == 0) goto LAB_00972a5c;
              *(undefined4 *)(param_1 + 0xbc) = 0;
              piVar14 = (int *)(param_1 + 0x268);
              iVar10 = 0x24;
              do {
                if (*piVar14 != 0) {
                  *(int *)(param_1 + 0x2c + *(int *)(param_1 + 0xbc) * 4) = *piVar14;
                  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
                }
                piVar14 = piVar14 + 5;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              iVar10 = FUN_00971801(*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,
                                    *(undefined4 *)(param_1 + 0xbc),param_1 + 0xc0);
              if (-1 < iVar10) {
                *(undefined4 *)(param_1 + 8) = 0xe;
                goto LAB_00972aba;
              }
              goto LAB_00973b6c;
            }
            iVar10 = FUN_00971495(*(undefined4 *)(param_1 + 0x24));
            if (iVar10 == 0x1500f0) {
              piVar14 = (int *)(param_1 + 0x28);
              if (*piVar14 != 0) {
                FUN_009b269f(*piVar14);
                *piVar14 = 0;
              }
              FUN_0096f06c(*(undefined4 *)(param_1 + 0x24),piVar14);
              FUN_009716f4(*(undefined4 *)(param_1 + 0x24));
              *(undefined4 *)(param_1 + 0x24) = 0;
              goto LAB_00972b83;
            }
            if (-1 < iVar10) goto LAB_00973a1d;
            if (iVar10 == -0x7feae6ec) {
              FUN_009716f4(*(undefined4 *)(param_1 + 0x24));
              uVar8 = *(uint *)(param_1 + 0xe08);
              *(undefined4 *)(param_1 + 0x24) = 0;
              if ((uVar8 & 0x20) != 0) {
                *(uint *)(param_1 + 0xe08) = uVar8 & 0xffffffdf;
                memset((void *)(param_1 + 0x630),0,0x1ec);
                FUN_008edf3c(2,(void *)(param_1 + 0x630));
                    /* WARNING: Subroutine does not return */
                FUN_004d436c(*(undefined4 *)(param_1 + 0x81c));
              }
              *(undefined4 *)(param_1 + 4) = 0x80151908;
              goto LAB_00973a1d;
            }
            if (iVar10 == -0x7feae6ea) {
              FUN_009716f4(*(undefined4 *)(param_1 + 0x24));
              *(undefined4 *)(param_1 + 0x24) = 0;
              goto LAB_00972c1c;
            }
            goto LAB_00973b6c;
          }
          iVar10 = FUN_009708a4(*(undefined4 *)(param_1 + 0x20));
          if (iVar10 != 0x1500f0) goto LAB_00973454;
          FUN_008c9297(0x37);
          FUN_0044fc25();
          FUN_00970c75(*(undefined4 *)(param_1 + 0x20));
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(uint *)(param_1 + 8) = (uint)((*(byte *)(param_1 + 0xe08) & 0x20) != 0) * 2 + 0xb;
        }
        goto LAB_00972a05;
      }
LAB_00972aba:
      puVar13 = (undefined4 *)(param_1 + 0xc0);
      iVar10 = FUN_0096f1d1(*puVar13);
      if (iVar10 != 0x1500f0) {
        if (-1 < iVar10) goto LAB_00973a1d;
        if (iVar10 == -0x7feae6f4) {
          FUN_009717bb(*puVar13);
          *puVar13 = 0;
          puVar15 = (uint *)(param_1 + 0xe08);
          if ((*(byte *)puVar15 & 0x20) == 0) {
            *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
            *(undefined4 *)(param_1 + 4) = 0x8015190c;
            goto LAB_00973a1d;
          }
          FUN_009704a0();
          *puVar15 = *puVar15 & 0xffffffdf;
LAB_00972c1c:
          *(undefined4 *)(param_1 + 8) = 9;
        }
        else {
          if (iVar10 != -0x7feae6ea) {
            if (iVar10 == -0x7feae6eb) {
              FUN_009717bb(*(undefined4 *)(param_1 + 0xc0));
              *(undefined4 *)(param_1 + 0xc0) = 0;
              *(undefined4 *)(param_1 + 4) = 0x8015190a;
              goto LAB_00973a1d;
            }
            goto LAB_00973b6c;
          }
          FUN_009717bb(*puVar13);
          *puVar13 = 0;
          FUN_009704a0();
LAB_00972a5c:
          *(undefined4 *)(param_1 + 8) = 0xb;
        }
        goto LAB_00972a05;
      }
      FUN_0096f4bb(*puVar13,param_1 + 0xc4);
      FUN_009717bb(*puVar13);
      *puVar13 = 0;
      if (*(int *)(param_1 + 0xbc) == 0) {
        local_44 = (int *)0x0;
      }
      else {
        local_44 = *(int **)(param_1 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0xbc) = 0;
      local_30 = 0;
      do {
        pbVar1 = (byte *)(local_30 + 0xe4 + *(int *)(param_1 + 0xc4));
        if (*pbVar1 != 0) {
          local_40 = (uint)*pbVar1;
          piVar14 = (int *)(param_1 + 0x268);
          iVar10 = FUN_0096f6a2(piVar14,local_40);
          if (iVar10 < 0) {
            iVar10 = 0;
            do {
              if (*piVar14 == 0) {
                *(uint *)(iVar10 * 0x14 + 0x268 + param_1) = local_40;
                break;
              }
              iVar10 = iVar10 + 1;
              piVar14 = piVar14 + 5;
            } while (iVar10 < 0x24);
          }
          if (iVar10 < 0x24) {
            iVar12 = *(int *)(pbVar1 + 4);
            iVar16 = iVar10 * 0x14 + param_1;
            *(int *)(iVar16 + 0x274) = iVar12;
            if (iVar12 == 1) {
              *(undefined4 *)(param_1 + 0x2c + *(int *)(param_1 + 0xbc) * 4) =
                   *(undefined4 *)(iVar16 + 0x268);
              *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
            }
            else if (iVar12 == 0) {
              *(undefined4 *)((iVar10 + 0x1f) * 0x14 + param_1) =
                   *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x38);
              *(undefined2 *)(iVar16 + 0x270) = *(undefined2 *)(pbVar1 + 2);
              *(undefined2 *)(iVar16 + 0x272) = 0;
              *(int *)(iVar16 + 0x278) = *(int *)(param_1 + 0xc4);
            }
          }
        }
        local_30 = local_30 + 8;
      } while (local_30 < 0x100);
      local_34 = (int *)0x0;
      local_30 = 4;
      do {
        piVar14 = (int *)((int)local_34 + 0x1e4U + *(int *)(param_1 + 0xc4));
        if (*piVar14 != 0) {
          piVar17 = (int *)(param_1 + 0x268);
          iVar10 = FUN_0096f6a2(piVar17,*piVar14);
          if (iVar10 < 0) {
            iVar10 = 0;
            do {
              if (*piVar17 == 0) {
                *(int *)(iVar10 * 0x14 + 0x268 + param_1) = *piVar14;
                break;
              }
              iVar10 = iVar10 + 1;
              piVar17 = piVar17 + 5;
            } while (iVar10 < 0x24);
          }
          if (iVar10 < 0x24) {
            iVar12 = piVar14[1];
            iVar16 = iVar10 * 0x14 + param_1;
            *(int *)(iVar16 + 0x274) = iVar12;
            if (iVar12 == 1) {
              *(undefined4 *)(param_1 + 0x2c + *(int *)(param_1 + 0xbc) * 4) =
                   *(undefined4 *)(iVar16 + 0x268);
              *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
            }
            else if (iVar12 == 0) {
              *(undefined4 *)((iVar10 + 0x1f) * 0x14 + param_1) =
                   *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x38);
              *(short *)(iVar16 + 0x270) = (short)piVar14[2];
              *(undefined2 *)(iVar16 + 0x272) = 0;
              *(int *)(iVar16 + 0x278) = *(int *)(param_1 + 0xc4);
            }
          }
        }
        local_34 = (int *)((int)local_34 + 0xc);
      } while (local_34 < 0x30);
      if ((*(byte *)(param_1 + 0xe08) & 2) != 0) {
        local_34 = (int *)(param_1 + 0x5e4);
        local_40 = 4;
        local_30 = 4;
        do {
          iVar10 = *local_34;
          if (iVar10 != 0) {
            uVar8 = 0x24;
            uVar9 = 0;
            piVar14 = (int *)(param_1 + 0x268);
            do {
              if (*piVar14 == iVar10) break;
              if ((*piVar14 == 0) && (0x23 < (int)uVar8)) {
                uVar8 = uVar9;
              }
              uVar9 = uVar9 + 1;
              piVar14 = piVar14 + 5;
            } while (uVar9 < 0x24);
            if ((0x23 < uVar9) && ((int)uVar8 < 0x24)) {
              *(int *)(uVar8 * 0x14 + 0x268 + param_1) = iVar10;
              *(int *)(param_1 + 0x2c + *(int *)(param_1 + 0xbc) * 4) = iVar10;
              *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
            }
          }
          local_34 = local_34 + 1;
          local_40 = local_40 - 1;
        } while (local_40 != 0);
        *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xfffffffd;
        local_40 = 0;
      }
      iVar10 = *(int *)(param_1 + 0xc4);
      puVar13 = (undefined4 *)(iVar10 + 0x718);
      *(undefined4 *)(iVar10 + 0x7d8) = *(undefined4 *)(iVar10 + 0x29c);
      *(undefined4 *)(iVar10 + 0x7dc) = *(undefined4 *)(iVar10 + 0x2a0);
      *(undefined4 *)(iVar10 + 0x7e0) = *(undefined4 *)(iVar10 + 0x2a4);
      *(undefined4 *)(iVar10 + 0x7e4) = *(undefined4 *)(iVar10 + 0x2a8);
      *(undefined4 *)(iVar10 + 0x7e8) = *(undefined4 *)(param_1 + 0x538);
      *(int *)(iVar10 + 0x7f0) = *(int *)(*(int *)(param_1 + 0xc4) + 0x2ac) + 0x118;
      local_34 = puVar13;
      if ((*(byte *)(param_1 + 0xe08) & 8) != 0) {
        local_30 = 0;
        piVar14 = (int *)(param_1 + 0x844);
LAB_00973060:
        if ((*piVar14 == 0) || (*(int *)(*piVar14 + 0x7e8) != *(int *)(iVar10 + 0x7e8)))
        goto LAB_00973074;
        piVar14 = (int *)(local_30 * 0x14 + 0x844 + param_1);
        puVar19 = (undefined4 *)(*piVar14 + 0x718);
        puVar22 = puVar13;
        for (iVar12 = 0x18; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar22 = *puVar19;
          puVar19 = puVar19 + 1;
          puVar22 = puVar22 + 1;
        }
        puVar19 = (undefined4 *)(*piVar14 + 0x778);
        puVar22 = (undefined4 *)(iVar10 + 0x778);
        for (iVar12 = 0x18; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar22 = *puVar19;
          puVar19 = puVar19 + 1;
          puVar22 = puVar22 + 1;
        }
LAB_009730ae:
        if (((*(byte *)(param_1 + 0xe08) & 8) == 0) || (0x23 < local_30)) goto LAB_009730bd;
        goto LAB_009730df;
      }
LAB_009730bd:
      FUN_008edccc(2,puVar13,0x60);
      iVar10 = FUN_009a7c00(0,puVar13,iVar10 + 0x778,0);
      if (iVar10 == 0) {
        *(undefined4 *)(param_1 + 4) = 0x80150007;
        goto LAB_00973a1d;
      }
LAB_009730df:
      uVar8 = 0;
      local_40 = 0;
      piVar14 = (int *)(param_1 + 200);
      do {
        if (*piVar14 != 0 || piVar14[1] != 0) {
          uVar9 = 0;
          piVar17 = *(int **)(param_1 + 0xc4);
          do {
            if ((*piVar14 == piVar17[2]) && (piVar14[1] == piVar17[3])) {
              *(byte *)((int)&local_40 + uVar8) =
                   *(byte *)(piVar14 + 2) & 0x1f | (char)uVar9 << 6 | 0x20;
              break;
            }
            uVar9 = uVar9 + 1;
            piVar17 = piVar17 + 2;
          } while (uVar9 < 4);
        }
        uVar8 = uVar8 + 1;
        piVar14 = piVar14 + 0x1a;
      } while (uVar8 < 4);
      local_34[0x37] = local_40;
      *(undefined4 *)(param_1 + 0x53c + *(int *)(param_1 + 0x538) * 4) =
           *(undefined4 *)(param_1 + 0xc4);
      iVar10 = *(int *)(param_1 + 0xbc);
      *(int *)(param_1 + 0x538) = *(int *)(param_1 + 0x538) + 1;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      if (iVar10 == 0) {
        piVar14 = (int *)(param_1 + 0x274);
        iVar10 = 0x24;
        do {
          if ((*piVar14 == 1) && (piVar14[-3] != 0)) {
            *piVar14 = -0x7feaeeff;
          }
          piVar14 = piVar14 + 5;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        *(undefined4 *)(param_1 + 8) = 0xf;
        FUN_008c9297(0x3a);
        FUN_0044fc25();
        goto LAB_00972a05;
      }
      if (local_44 == (int *)0x0) goto LAB_0097318c;
      iVar12 = FUN_0096f6a2(param_1 + 0x268,local_44);
      if (*(int *)(iVar12 * 0x14 + 0x274 + param_1) == 1) {
        *(undefined4 *)(param_1 + 4) = 0x8015000a;
        goto LAB_00973a1d;
      }
LAB_0097318c:
      iVar10 = FUN_00971801(*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,iVar10,param_1 + 0xc0);
      if (-1 < iVar10) goto LAB_00972a05;
      goto LAB_00973b6c;
    }
    if (uVar8 != 0xf) {
      if (uVar8 != 0x10) {
        if (uVar8 == 0x15) {
          FUN_008c9297(0x3c);
          FUN_0044fc25();
          local_38 = (int *)0x0;
          local_40 = 0;
          local_34 = (undefined4 *)0x1;
          local_44 = (int *)0x0;
          puVar13 = (undefined4 *)(param_1 + 0x838);
          goto LAB_00973494;
        }
        if (uVar8 == 0x16) {
          iVar10 = FUN_0096ee71(*(undefined4 *)(param_1 + 0x81c),0x20,local_8c + 8);
          if (-1 < iVar10) {
            iVar10 = FUN_004f6877(*(undefined4 *)(param_1 + 0x81c),0x1c,(int)&local_54 + 4);
            if ((((-1 < iVar10) && (*(int *)(param_1 + 0x820) == 0)) &&
                (local_8c[8] != 0 || local_68 != 0)) &&
               (local_54._4_4_ == *(int *)(param_1 + 0x62c))) goto LAB_00972c1c;
          }
          iVar10 = FUN_00971165(param_1 + 0xe14);
          if (iVar10 < 0) {
            if ((iVar10 != -0x7feae6e5) && (iVar10 != -0x7feaeefd)) {
              *(undefined4 *)(param_1 + 4) = 0x80151103;
              goto LAB_00973a1d;
            }
            goto LAB_00973b6c;
          }
          *(undefined4 *)(param_1 + 8) = 0x17;
        }
        else if (uVar8 != 0x17) {
          if ((uVar8 != 99) || (*(int *)(param_1 + 4) < 0)) goto LAB_00973a1d;
          if ((*(byte *)(param_1 + 0xe08) & 4) == 0) {
            local_58 = 0;
            iVar10 = FUN_008edf4d(2,0,&local_58);
            if (iVar10 == 1) {
              iVar10 = (local_58 == 2) + 0x80151004;
              goto LAB_00973b6c;
            }
          }
          iVar10 = *(int *)(param_1 + 0xe14);
          if (iVar10 != 0) {
            FUN_009710f6(iVar10);
            *(int *)(param_1 + 0xe14) = 0;
          }
          goto LAB_00973a1d;
        }
        puVar13 = (undefined4 *)(param_1 + 0xe14);
        iVar10 = FUN_00971ed1(*puVar13);
        if (iVar10 == 0x1500f0) {
          FUN_009710f6(*puVar13);
          *puVar13 = 0;
          goto LAB_00972c1c;
        }
LAB_00973454:
        if (-1 < iVar10) goto LAB_00973a1d;
        goto LAB_00973b6c;
      }
      iVar10 = FUN_008edf4d(2,0,0);
      if (iVar10 == 1) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x30000000;
        if ((*(byte *)(param_1 + 0xe08) & 0x40) != 0) {
          iVar10 = FUN_00970258();
          if (iVar10 != 0) {
            *(undefined4 *)(param_1 + 4) = 0x8015191f;
            goto LAB_00973a1d;
          }
          uVar2 = *(ushort *)(param_1 + 0x139c);
          if ((5 < uVar2) || (*(int *)(param_1 + 0x1398) == 3)) goto LAB_00973a16;
          *(ushort *)(param_1 + 0x139c) = uVar2 + 1;
          iVar10 = FUN_00971b83(1);
          if (iVar10 < 0) goto LAB_00973b6c;
        }
        *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) | 0x40;
        FUN_008ee08b(2);
        FUN_008c9297(0x3b);
        FUN_0044fc25();
        *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xfffffff7;
        if ((*(uint *)(param_1 + 0xe08) & 0x10) == 0) {
          *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) | 2;
          puVar13 = (undefined4 *)(param_1 + 0x278);
          iVar10 = 0x24;
          do {
            puVar13[-4] = 0;
            *puVar13 = 0;
            puVar13 = puVar13 + 5;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
LAB_00972b83:
        *(undefined4 *)(param_1 + 8) = 0xd;
      }
      else {
        if (iVar10 != 6) goto LAB_00973a1d;
        *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xffffffbf;
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xefffffff | 0x20000000;
        FUN_008c9297(0x3b);
        FUN_0044fc25();
        *(undefined4 *)(param_1 + 8) = 0x15;
      }
      goto LAB_00972a05;
    }
    if (*(int *)(param_1 + 0x1c) != 0) goto LAB_00973a1d;
    FUN_008c9297(0x3b);
    FUN_0044fc25();
    puVar15 = (uint *)(param_1 + 0xd0);
    local_44 = (int *)0x4;
    do {
      local_34 = (undefined4 *)0x0;
      puVar3 = *(uint **)(param_1 + 0x53c);
      do {
        if ((puVar15[-2] == puVar3[2]) && (puVar15[-1] == puVar3[3])) {
          *puVar15 = *puVar15 | (*(uint **)(param_1 + 0x53c))[(int)local_34 * 10 + 0x11];
          puVar15[0x17] = *(uint *)(*(int *)(param_1 + 0x53c) + 0x40 + (int)local_34 * 0x28);
          break;
        }
        local_34 = (int *)((int)local_34 + 1);
        puVar3 = puVar3 + 2;
      } while (local_34 < (undefined4 *)0x4);
      puVar15 = puVar15 + 0x1a;
      local_44 = (int *)((int)local_44 + -1);
    } while (local_44 != (int *)0x0);
    bVar4 = false;
    local_39 = '\0';
    iVar10 = FUN_004f67fd(*(undefined4 *)(param_1 + 0x81c),0x74,&local_45);
    if (iVar10 < 0) goto LAB_00973a1d;
    pcVar20 = (char *)(param_1 + 0xd1);
    iVar10 = 4;
    do {
      cVar5 = local_39;
      if ((*(int *)(pcVar20 + -9) != 0 || *(int *)(pcVar20 + -5) != 0) &&
         (cVar5 = *pcVar20, local_45 == *pcVar20)) {
        bVar4 = true;
        cVar5 = local_39;
      }
      local_39 = cVar5;
      pcVar20 = pcVar20 + 0x68;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if ((!bVar4) && (local_39 != '\0')) {
      puVar21 = (undefined1 *)(param_1 + 0x630);
      iVar10 = FUN_0096ee4b(*(undefined4 *)(param_1 + 0x81c),puVar21);
      if (iVar10 < 0) goto LAB_00973a1d;
      *(char *)(param_1 + 0x6a4) = local_39;
      FUN_008edf3c(2,puVar21);
      iVar10 = 0x1ec;
      do {
        *puVar21 = 0;
        puVar21 = puVar21 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    piVar14 = (int *)(param_1 + 0x53c);
    FUN_008ee07a(2,*(uint *)(*piVar14 + 0x3c) & 0xffffff00,*(uint *)(*piVar14 + 0x3c) & 0xff);
    local_30 = 0;
    if (*(int *)(param_1 + 0x538) != 0) {
      do {
        uVar8 = 0;
        piVar17 = (int *)(param_1 + 0x274);
        do {
          if (((piVar17[-3] != 0) && (-1 < *piVar17)) && (piVar17[1] == *piVar14)) {
            *(undefined4 *)(*piVar14 + 0x7ec) = *(undefined4 *)(uVar8 * 0x14 + 0x268 + param_1);
            break;
          }
          uVar8 = uVar8 + 1;
          piVar17 = piVar17 + 5;
        } while (uVar8 < 0x24);
        local_30 = local_30 + 1;
        piVar14 = piVar14 + 1;
      } while (local_30 < *(uint *)(param_1 + 0x538));
    }
    local_38 = (int *)(*(uint *)(param_1 + 0xe08) >> 3 & 1);
    if (local_38 == (int *)0x0) {
      puVar13 = (undefined4 *)(param_1 + 0x268);
      puVar19 = (undefined4 *)(param_1 + 0x834);
      for (iVar10 = 0xb4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar19 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar19 = puVar19 + 1;
      }
      uVar8 = 0;
      if (*(int *)(param_1 + 0xb04) != 0) {
        puVar13 = (undefined4 *)(param_1 + 0xb08);
        do {
          FUN_009b269f(*puVar13);
          uVar8 = uVar8 + 1;
          puVar13 = puVar13 + 1;
        } while (uVar8 < *(uint *)(param_1 + 0xb04));
      }
    }
    else {
      local_30 = 0;
      memcpy(local_158,(void *)(param_1 + 0xb08),*(int *)(param_1 + 0xb04) << 2);
      if (*(int *)(param_1 + 0x538) != 0) {
        local_44 = (int *)(param_1 + 0x53c);
        local_40 = *(uint *)(param_1 + 0x538);
        do {
          iVar10 = *local_44;
          if (((-1 < *(int *)(iVar10 + 0x714)) && (*(int *)(iVar10 + 0x38) != 0)) &&
             (uVar8 = 0, *(int *)(param_1 + 0xb04) != 0)) {
            do {
              iVar12 = local_158[uVar8];
              if (((iVar12 != 0) && (-1 < *(int *)(iVar12 + 0x714))) &&
                 ((*(int *)(iVar12 + 0x38) != 0 &&
                  (*(int *)(iVar12 + 0x38) == *(int *)(iVar10 + 0x38))))) {
                iVar12 = *(int *)(iVar12 + 0x7ec);
                iVar10 = *(int *)(iVar10 + 0x7ec);
                local_158[uVar8] = 0;
                if (iVar12 != iVar10) {
                  iVar12 = FUN_0096f6a2(param_1 + 0x834,iVar12);
                  uVar8 = local_30;
                  if (-1 < iVar12) {
                    local_30 = local_30 + 1;
                    auStack_1e8[uVar8] = *(undefined4 *)(iVar12 * 0x14 + 0x838 + param_1);
                    aiStack_278[uVar8] = iVar10;
                  }
                }
                break;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(param_1 + 0xb04));
          }
          local_44 = local_44 + 1;
          local_40 = local_40 - 1;
        } while (local_40 != 0);
      }
      uVar8 = 0;
      if (*(int *)(param_1 + 0xb04) != 0) {
        do {
          iVar10 = local_158[uVar8];
          if (((iVar10 != 0) && (-1 < *(int *)(iVar10 + 0x714))) && (*(int *)(iVar10 + 0x38) != 0))
          {
            iVar10 = FUN_0096f6a2(param_1 + 0x834,*(undefined4 *)(iVar10 + 0x7ec));
            if (-1 < iVar10) {
              iVar10 = *(int *)(iVar10 * 0x14 + 0x838 + param_1);
              FUN_0096f738(&local_4c);
              if (local_4c == iVar10) {
                FUN_008ee08b(2);
                local_38 = (int *)0x0;
                local_30 = 0;
                break;
              }
              FUN_008edd9e(2,iVar10);
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 0xb04));
      }
      FUN_008ee0b9(2,1);
      puVar13 = (undefined4 *)(param_1 + 0x268);
      puVar19 = (undefined4 *)(param_1 + 0x834);
      for (iVar10 = 0xb4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar19 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar19 = puVar19 + 1;
      }
      uVar8 = 0;
      if (local_30 != 0) {
        do {
          FUN_008ee0ca(2,auStack_1e8[uVar8],aiStack_278[uVar8]);
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_30);
      }
      uVar8 = 0;
      FUN_008ee0b9(2,0);
      if (*(int *)(param_1 + 0xb04) != 0) {
        puVar13 = (undefined4 *)(param_1 + 0xb08);
        do {
          FUN_009b269f(*puVar13);
          uVar8 = uVar8 + 1;
          puVar13 = puVar13 + 1;
        } while (uVar8 < *(uint *)(param_1 + 0xb04));
      }
    }
    *(int *)(param_1 + 0xb04) = *(int *)(param_1 + 0x538);
    memcpy((void *)(param_1 + 0xb08),(void *)(param_1 + 0x53c),*(int *)(param_1 + 0x538) << 2);
    *(undefined4 *)(param_1 + 0x538) = 0;
    if ((*(byte *)(param_1 + 0xe08) & 4) == 0) {
      uVar8 = 0;
      piVar14 = (int *)(param_1 + 0x838);
      do {
        if (((piVar14[-1] != 0) && (piVar14[2] == 0)) && (*piVar14 != 0)) {
          iVar10 = FUN_008edd21(2,*piVar14,piVar14[-1],&local_64);
          if (iVar10 == 0) {
            *piVar14 = local_64;
            goto LAB_009739a3;
          }
          goto LAB_00973a16;
        }
LAB_009739a3:
        uVar8 = uVar8 + 1;
        piVar14 = piVar14 + 5;
      } while (uVar8 < 0x24);
      FUN_0096f738(&local_4c);
      if ((local_4c != 0) || ((*(byte *)(param_1 + 0xe08) & 0x10) != 0)) {
        uVar8 = 0;
        piVar14 = (int *)(param_1 + 200);
        do {
          if ((*(byte *)(piVar14 + 2) & 3) == 0) {
            iVar10 = *piVar14;
            iVar12 = piVar14[1];
          }
          else {
            iVar10 = 0;
            iVar12 = 0;
          }
          local_8c[uVar8 * 2] = iVar10;
          local_8c[uVar8 * 2 + 1] = iVar12;
          uVar8 = uVar8 + 1;
          piVar14 = piVar14 + 0x1a;
        } while (uVar8 < 4);
        if (local_38 == (int *)0x0) {
          FUN_008ee04c(2,local_4c,local_8c);
        }
        else {
          iVar10 = FUN_008ee069(2);
          if (iVar10 == 0) goto LAB_00973a16;
        }
        FUN_0096f4e8();
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xdfffffff | 0x10000000;
        *(undefined4 *)(param_1 + 8) = 0x10;
        goto LAB_00973a1d;
      }
LAB_00973a16:
      *(undefined4 *)(param_1 + 4) = 0x8015190e;
    }
    else {
      FUN_008c9297(0x3b);
      FUN_0044fc25();
      *(undefined4 *)(param_1 + 4) = 0x1513f6;
      *(undefined4 *)(param_1 + 8) = 99;
    }
  }
  else {
    if (*(uint *)(param_1 + 8) < 2) goto LAB_00972a05;
    uVar8 = FUN_00973f10();
    local_40 = uVar8;
    if (uVar8 == 0) goto LAB_00972921;
    uVar9 = FUN_00973f2d();
    local_38 = (int *)(uVar9 & 0xffff);
    FUN_008c9297(0x34);
    FUN_0044fc25();
    if (uVar8 == 0x1500f0) {
      uVar6 = htons((u_short)local_38);
      iVar10 = FUN_00970307(uVar6);
      if (-1 < iVar10) {
        uVar6 = htons((u_short)local_38);
        *(u_short *)(param_1 + 0x1394) = uVar6;
        *(undefined4 *)(param_1 + 0x1398) = 3;
        uVar8 = local_40;
LAB_009728f7:
        FUN_00973ec9();
        FUN_00974c57(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
        if ((uVar8 == 0x1500f0) || (uVar8 == 0x80151917)) {
          FUN_008edf09(2,local_38);
        }
        goto LAB_00972921;
      }
      *(undefined4 *)(param_1 + 4) = 0x8015191a;
    }
    else {
      if (uVar8 == 0x80151917) {
        *(undefined4 *)(param_1 + 0x1398) = 1;
      }
      else {
        *(uint *)(param_1 + 0x1398) = (uVar8 == 0x80151918) + 1;
      }
      iVar10 = FUN_00971b83(0);
      if (-1 < iVar10) goto LAB_009728f7;
LAB_00973b6c:
      *(int *)(param_1 + 4) = iVar10;
    }
  }
LAB_00973a1d:
  iVar10 = *(int *)(param_1 + 4);
  if (iVar10 != 0) {
    *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xfffffff7;
    iVar12 = *(int *)(param_1 + 0xe14);
    *(undefined4 *)(param_1 + 8) = 99;
    if (iVar12 != 0) {
      FUN_009710f6(iVar12);
      *(int *)(param_1 + 0xe14) = 0;
    }
    if (iVar10 < 0) {
      if ((((iVar10 == -0x7feaeff8) || (iVar10 == -0x7feaeff6)) || (iVar10 == -0x7feaeff7)) ||
         (iVar10 == -0x7feaeffa)) {
        memset((void *)(param_1 + 0x630),0,0x1ec);
        FUN_008edf3c(2,(void *)(param_1 + 0x630));
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(*(undefined4 *)(param_1 + 0x81c));
      }
      FUN_00555925(10,iVar10,L"Live Logon Failed");
      FUN_00971978();
    }
  }
LAB_00973abb:
  FUN_0045228a();
  return;
LAB_00973074:
  local_30 = local_30 + 1;
  piVar14 = piVar14 + 5;
  if (0x23 < local_30) goto LAB_009730ae;
  goto LAB_00973060;
LAB_00973494:
  do {
    if (puVar13[-1] == 0x14) {
      if ((int)puVar13[2] < 0) break;
      local_38 = (int *)*puVar13;
      iVar10 = puVar13[3];
      if ((uint)*(ushort *)(iVar10 + 0xe2) + (uint)*(ushort *)(iVar10 + 0xe0) != 1) {
        uVar8 = 0;
        pcVar20 = (char *)(iVar10 + 0xe4);
        do {
          if (((*pcVar20 != '\0') && (*pcVar20 != '\x14')) && (*(int *)(pcVar20 + 4) == 0)) {
            local_34 = (undefined4 *)0x0;
            break;
          }
          uVar8 = uVar8 + 1;
          pcVar20 = pcVar20 + 8;
        } while (uVar8 < 0x20);
        uVar8 = 0;
        piVar14 = (int *)(iVar10 + 0x1e4);
        do {
          if (((*piVar14 != 0) && (*piVar14 != 0x14)) && (piVar14[1] == 0)) {
            local_34 = (undefined4 *)0x0;
            break;
          }
          uVar8 = uVar8 + 1;
          piVar14 = piVar14 + 3;
        } while (uVar8 < 4);
      }
    }
    else if (-1 < (int)puVar13[2]) {
      local_40 = 1;
    }
    local_44 = (int *)((int)local_44 + 1);
    puVar13 = puVar13 + 5;
  } while ((int)local_44 < 0x24);
  if ((local_38 != (int *)0x0) && (local_40 != 0)) {
    iVar10 = FUN_008ee09c(2,local_38,local_34);
    if (iVar10 == 4) goto LAB_00973a1d;
  }
  *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xfffffff7;
  *(undefined4 *)(param_1 + 4) = 0x1510f0;
  *(undefined4 *)(param_1 + 8) = 99;
  DVar11 = GetTickCount();
  *(DWORD *)(param_1 + 0xc) = DVar11 + 120000;
  FUN_008c9297(0x3c);
  FUN_0044fc25();
  goto LAB_00973a1d;
}

