// FUN_00963886 at 00963886

undefined4 __thiscall FUN_00963886(undefined4 *param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  short sVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar13;
  uint *puVar14;
  undefined8 uVar15;
  int *local_8;
  
  iVar11 = param_2;
  uVar12 = *(uint *)(param_2 + 4);
  if (uVar12 < 0x7d7) {
    if (uVar12 != 0x7d6) {
      if (0x27 < uVar12) {
        if (uVar12 == 0x28) {
          if ((**(byte **)(param_2 + 0x10) & 0x10) == 0) {
            return 0;
          }
          param_1[0x15] = 0;
          param_1[0x16] = 0;
          param_1[1] = 0;
          param_1[5] = 0;
          param_1[9] = 0;
          param_1[0xd] = 0;
          return 0;
        }
        if (uVar12 != 0x2c) {
          if (uVar12 == 0x2d) {
            *(undefined4 *)(param_2 + 8) = 1;
            psVar4 = (short *)(*(undefined4 **)(param_2 + 0x10))[1];
            if (psVar4 == (short *)0x0) {
              return 0x80070057;
            }
            psVar10 = psVar4;
            do {
              sVar3 = *psVar10;
              psVar10 = psVar10 + 1;
            } while (sVar3 != 0);
            uVar9 = FUN_00963683(**(undefined4 **)(param_2 + 0x10),psVar4,
                                 (int)psVar10 - (int)(psVar4 + 1) >> 1);
            return uVar9;
          }
          if (uVar12 != 0x2e) {
            if (uVar12 != 0x34) {
              return 0;
            }
            uVar9 = FUN_0096ca24(param_2);
            return uVar9;
          }
          *(undefined4 *)(param_2 + 8) = 1;
          uVar9 = FUN_0096378f(**(undefined4 **)(param_2 + 0x10),
                               (*(undefined4 **)(param_2 + 0x10))[1]);
          return uVar9;
        }
        *(undefined4 *)(param_2 + 8) = 1;
        puVar14 = *(uint **)(param_2 + 0x10);
        if ((uint)param_1[0x1f] <= *puVar14) {
          return 0x80070057;
        }
        if ((*(byte *)(param_1 + 0x25) & 2) == 0) {
          uVar12 = param_1[0x1d];
        }
        else {
          uVar12 = *(uint *)(param_1[0x1e] + *puVar14 * 4);
        }
        goto LAB_00963fe0;
      }
      if (uVar12 == 0x27) {
        if (**(int **)(param_2 + 0x10) != -0x55443323) {
          return 0;
        }
        FUN_0095e038();
      }
      else if (uVar12 == 9) {
        FUN_0093e61e(*param_1,&param_2);
        FUN_009424db(param_2,iVar11);
        FUN_00957adb();
        FUN_0095de0d();
        FUN_0095dbe7();
      }
      else {
        if (uVar12 == 0xe) {
          iVar11 = **(int **)(param_2 + 0x10);
          if (iVar11 == 1) {
            FUN_0096cbcd(param_2);
            return 0;
          }
          if (iVar11 != 5) {
            return 0;
          }
          *(undefined4 *)(param_2 + 8) = 1;
          iVar11 = (*(int **)(param_2 + 0x10))[1];
          piVar13 = param_1 + 1;
          if (iVar11 == *piVar13) {
            *(undefined1 *)(param_1 + 4) = 1;
          }
          else {
            piVar13 = param_1 + 5;
            if (iVar11 == *piVar13) {
              *(undefined1 *)(param_1 + 8) = 1;
            }
            else {
              piVar13 = param_1 + 9;
              if (iVar11 == *piVar13) {
                *(undefined1 *)(param_1 + 0xc) = 1;
              }
              else {
                piVar13 = param_1 + 0xd;
                if (iVar11 != *piVar13) {
                  return 0;
                }
                *(undefined1 *)(param_1 + 0x10) = 1;
              }
            }
          }
          FUN_00957952(piVar13);
          return 0;
        }
        if (uVar12 == 0x13) {
          param_2 = 0;
          FUN_0093aea2(*param_1,&param_2);
          if (param_2 == 0) {
            FUN_0090f5b7(0x29);
            uVar9 = extraout_ECX;
            uVar8 = FUN_0093eb98(*param_1);
            FUN_009424db(uVar8,uVar9);
            FUN_0090f5b7(0x29);
            uVar9 = extraout_ECX_00;
            uVar8 = FUN_0093eb98(param_1[0x15]);
            FUN_009424db(uVar8,uVar9);
          }
          FUN_00957adb();
          FUN_0095de0d();
          return 0;
        }
        if (uVar12 == 0x24) {
          iVar6 = *(int *)(param_2 + 0x10);
          param_2 = iVar6;
          FUN_0093e61e(*param_1,&local_8);
          if (*(short *)(iVar6 + 4) == 0) {
            if (param_1[0x17] == 0) {
              return 0;
            }
            iVar6 = FUN_00938516(param_2,1);
            if (iVar6 == 1) {
              iVar6 = FUN_0096077b(1);
            }
            else if (iVar6 == 2) {
              iVar6 = FUN_009607eb(1);
            }
            else if (iVar6 == 3) {
              iVar6 = FUN_0096047b(1);
            }
            else {
              if (iVar6 != 4) {
                return 0;
              }
              iVar6 = FUN_009605f6(1);
            }
            if (iVar6 < 0) {
              return 0;
            }
            goto LAB_00963a90;
          }
        }
        else if (uVar12 == 0x25) {
          if (*(short *)(*(int *)(param_2 + 0x10) + 4) == 0) {
            if (param_1[0x17] == 0) {
              return 0;
            }
            iVar6 = FUN_00938516(*(int *)(param_2 + 0x10),0);
            if (iVar6 == 3) {
              if (0.0 <= (float)param_1[0x2a]) goto LAB_00963a18;
              uVar12 = param_1[0x22];
              uVar7 = FUN_0055efc2();
              iVar6 = (uVar7 / uVar12) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
            }
            else {
              if (iVar6 != 4) {
                return 0;
              }
              if ((float)param_1[0x2a] <= 0.0) goto LAB_00963a18;
              uVar12 = param_1[0x22];
              uVar7 = FUN_0055efc2();
              iVar6 = (uVar7 / uVar12 + 1) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              if ((float)param_1[0x29] < fVar1) {
                fVar1 = (float)param_1[0x29];
              }
            }
            param_1[0x28] = fVar1;
          }
        }
        else {
          if (uVar12 != 0x26) {
            return 0;
          }
          uVar2 = **(ushort **)(param_2 + 0x10);
          if (uVar2 == 8) {
            FUN_00963828();
          }
          else if ((((uVar2 != 9) && (uVar2 != 0xd)) && (uVar2 != 0x1b)) &&
                  ((0x1f < uVar2 &&
                   ((param_1[0x26] == 0 || (iVar6 = FUN_0094b12b(uVar2), iVar6 != 0)))))) {
            FUN_0096385a(uVar2);
          }
        }
      }
LAB_00963a18:
      *(undefined4 *)(iVar11 + 8) = 1;
      return 0;
    }
    FUN_0093e61e(*param_1,&param_2);
    FUN_009424db(param_2,iVar11);
    local_8 = *(int **)(iVar11 + 0x10);
    local_8[2] = 0;
    local_8[3] = 0;
    if (*local_8 == 0) {
      iVar6 = FUN_0093acd6(*param_1);
      local_8[1] = iVar6;
      *local_8 = 1;
    }
    FUN_009424db(param_1[0x15],iVar11);
  }
  else {
    if (0x7ed < uVar12) {
      if (uVar12 == 0x7ee) {
        *(undefined4 *)(param_2 + 8) = 1;
        uVar9 = FUN_00960327(**(undefined4 **)(param_2 + 0x10),(*(undefined4 **)(param_2 + 0x10))[1]
                            );
        return uVar9;
      }
      if (uVar12 != 0x7ef) {
        if (uVar12 == 0x7f2) {
          *(undefined4 *)(param_2 + 8) = 1;
          piVar13 = *(int **)(param_2 + 0x10);
          if (*piVar13 == 0) {
            piVar13[1] = (uint)(((byte)param_1[0x25] & 4) == 4);
            piVar13[4] = param_1[0x2d];
            piVar13[2] = param_1[0x2b];
            piVar13[3] = param_1[0x2c];
            piVar13[5] = param_1[0x2a];
            return 0;
          }
          return 0x80070057;
        }
        if (uVar12 != 0x7f3) {
          if (uVar12 != 0x80d) {
            return 0;
          }
          FUN_0095de0d();
          FUN_0095dbe7();
          return 0;
        }
        *(undefined4 *)(param_2 + 8) = 1;
        piVar13 = *(int **)(param_2 + 0x10);
        if (*piVar13 != 0) {
          return 0x80070057;
        }
        if (0.0 < (float)piVar13[4]) {
          if ((float)piVar13[2] <= 0.0) {
            return 0x80070057;
          }
          fVar1 = (float)piVar13[3];
          if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
            FUN_009601b9(piVar13[1]);
            param_1[0x2d] = piVar13[4];
            param_1[0x2b] = piVar13[2];
            param_1[0x2c] = piVar13[3];
            return 0;
          }
          return 0x80070057;
        }
        return 0x80070057;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      puVar14 = *(uint **)(param_2 + 0x10);
      uVar12 = *puVar14;
      if (uVar12 == 0) {
        uVar12 = param_1[0x1f];
      }
      else {
        if (uVar12 == 1) {
          uVar7 = FUN_0055efa6();
          iVar11 = FUN_00957a7c(puVar14[2] != 0);
          uVar12 = param_1[0x1f] - iVar11;
          if ((int)uVar7 < param_1[0x1f] - iVar11) {
            uVar12 = uVar7;
          }
          puVar14[1] = uVar12;
          return 0;
        }
        if (uVar12 != 2) {
          return 0x80070057;
        }
        uVar12 = FUN_0055efc2();
      }
LAB_00963fe0:
      puVar14[1] = uVar12;
      return 0;
    }
    if (uVar12 == 0x7ed) {
      *(undefined4 *)(param_2 + 8) = 1;
      puVar5 = *(undefined4 **)(param_2 + 0x10);
      uVar9 = FUN_00957a7c(puVar5[1] != 0);
      *puVar5 = uVar9;
      return 0;
    }
    if (uVar12 != 0x7df) {
      if (uVar12 != 0x7e0) {
        if (uVar12 == 0x7e6) {
          if (0.0 <= (float)param_1[0x2a]) {
            if ((float)param_1[0x2a] <= 0.0) {
              return 0;
            }
            uVar12 = param_1[0x22];
            uVar7 = FUN_0055efc2();
            iVar11 = (uVar7 / uVar12 + 1) * uVar12;
            fVar1 = (float)iVar11;
            if (iVar11 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            if ((float)param_1[0x29] < fVar1) {
              fVar1 = (float)param_1[0x29];
            }
          }
          else {
            uVar12 = param_1[0x22];
            uVar7 = FUN_0055efc2();
            iVar11 = (uVar7 / uVar12) * uVar12;
            fVar1 = (float)iVar11;
            if (iVar11 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
          }
          param_1[0x28] = fVar1;
          return 0;
        }
        if (uVar12 != 0x7ea) {
          if (uVar12 != 0x7eb) {
            return 0;
          }
          *(undefined4 *)(param_2 + 8) = 1;
          uVar9 = FUN_009625b9(**(undefined4 **)(param_2 + 0x10));
          return uVar9;
        }
        *(undefined4 *)(param_2 + 8) = 1;
        **(int **)(param_2 + 0x10) = param_1[0x1d] + param_1[0x1b];
        return 0;
      }
      iVar6 = FUN_00960904(*(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc));
      if (iVar6 < 0) {
        return 0;
      }
      goto LAB_00963a18;
    }
    if (*(int *)(*(int *)(param_2 + 0x10) + 0x14) == 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = param_1[0x17];
    }
    else {
      uVar15 = FUN_00957940();
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      *(int *)(iVar6 + 0xc) = (int)uVar15;
      fVar1 = (float)(int)(param_1[0x22] * param_1[0x1c]);
      if ((int)(param_1[0x22] * param_1[0x1c]) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(iVar6 + 0x18) = (float)param_1[0x27] - fVar1;
      if ((*(byte *)(param_1 + 0x25) & 1) == 0) {
        *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xffffbfff;
      }
      *(undefined4 *)(iVar6 + 0x20) = param_1[0x14];
      *(undefined4 *)(iVar6 + 0x24) = param_1[0x13];
    }
  }
LAB_00963a90:
  *(undefined4 *)(iVar11 + 8) = 1;
  return 0;
}

