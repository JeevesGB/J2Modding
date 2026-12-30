// FUN_0040b830 at 0040b830

void FUN_0040b830(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  int iVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 local_4c;
  char local_48 [31];
  char cStack_29;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x30) == 0) goto LAB_0040bc4f;
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if (iVar2 != 0) goto LAB_0040bc4f;
  if ((*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x4c)) || (*(int *)(param_1 + 0x50) == 3)) {
    iVar2 = FUN_0040b68c();
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x54) == 0) {
        fVar1 = (float)*(int *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x2c) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        if (fVar1 + 1.0 < *(float *)(DAT_007a08e8 + 0x468)) {
          if (DAT_007d4708 == 0) {
            iVar2 = *(int *)(DAT_007992a8 + 0x18);
            local_4c = 1;
            FUN_004010f2();
            if (iVar2 < 0xc) {
              if (iVar2 == 0xb) {
                pcVar7 = "MC_DriftRace_%2.2d";
              }
              else if (iVar2 == 0) {
                pcVar7 = "MC_Circuit_%2.2d";
              }
              else if (iVar2 == 1) {
                pcVar7 = "MC_CircuitEliminator_%2.2d";
              }
              else if (iVar2 == 8) {
                pcVar7 = "MC_DriftChallenge_%2.2d";
              }
              else {
                if (iVar2 != 10) goto LAB_0040bb21;
                pcVar7 = "MC_TwinDrift_%2.2d";
              }
LAB_0040bb36:
              FUN_00570730(3,(char *)(param_1 + 0x58),pcVar7);
            }
            else {
              if (iVar2 == 0xc) {
LAB_0040bb2f:
                pcVar7 = "MC_DriftKing_%2.2d";
                goto LAB_0040bb36;
              }
              if (0xc < iVar2) {
                if (iVar2 < 0xf) {
                  pcVar7 = "MC_Team_%2.2d";
                  goto LAB_0040bb36;
                }
                if (iVar2 == 0xf) goto LAB_0040bb2f;
              }
LAB_0040bb21:
              local_4c = 0;
            }
            DAT_007d4708 = 1;
            if (local_4c != 0) {
              FUN_0040b6c7(param_1 + 0x58);
              *(undefined4 *)(param_1 + 0x54) = 1;
            }
          }
          else if (DAT_007d470c == 0) {
            local_4c = 0;
            iVar2 = DAT_007992a8;
            if ((((*(int *)(DAT_007992a8 + 0x24) == 2) || ('\x01' < *(char *)(DAT_007992a8 + 0x20)))
                || (*(int *)(DAT_007992a8 + 0x14) == 1)) || (*(int *)(DAT_007992a8 + 0x14) == 2)) {
              do {
                FUN_004010f2();
                uVar3 = FUN_004010f2();
                uVar3 = uVar3 & 3;
                if (uVar3 == 0) {
                  if (*(int *)(iVar2 + 0x24) == 2) {
                    pcVar7 = "MC_Pinks_%2.2d";
LAB_0040bc13:
                    FUN_00570730(extraout_ECX_00,(char *)(param_1 + 0x58),pcVar7);
LAB_0040bc1d:
                    local_4c = 1;
                    iVar2 = DAT_007992a8;
                  }
                }
                else if (uVar3 == 1) {
                  if ('\x01' < *(char *)(iVar2 + 0x20)) {
                    pcVar7 = "MC_Team_%2.2d";
                    goto LAB_0040bc13;
                  }
                }
                else if (uVar3 == 2) {
                  if (*(int *)(iVar2 + 0x14) == 1) {
                    FUN_004f555d();
                    pcVar7 = "MC_Champ%1d_%2.2d";
                    uVar4 = extraout_ECX_02;
                    goto LAB_0040bbd4;
                  }
                }
                else if ((uVar3 == 3) && (*(int *)(iVar2 + 0x14) == 2)) {
                  FUN_004f555d();
                  pcVar7 = "MC_Tournament%1d_%2.2d";
                  uVar4 = extraout_ECX_01;
LAB_0040bbd4:
                  FUN_00570730(uVar4,(char *)(param_1 + 0x58),pcVar7);
                  goto LAB_0040bc1d;
                }
              } while (local_4c == 0);
              FUN_0040b6c7(param_1 + 0x58);
            }
            DAT_007d470c = 1;
          }
        }
      }
      else {
        uVar6 = FUN_006bc496();
        *(int *)(param_1 + 0x2c) = (int)uVar6;
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      goto LAB_0040bc4f;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    pcVar7 = DAT_007992b4;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar5 = *pcVar7 * 4;
    iVar2 = *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] + iVar5) + 0x20);
    DAT_007d4708 = 0;
    DAT_007d470c = 0;
    local_4c = 0;
    FUN_00570730(iVar2,local_28,
                 *(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) + iVar2 * 4) + 4));
    FUN_00570730(extraout_ECX,local_48,
                 *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + iVar5) + 4));
    iVar2 = FUN_00570020(local_48);
    if ((iVar2 != 0) && ((byte)(local_48[iVar2 + -1] - 0x31U) < 6)) {
      local_4c = local_48[iVar2 + -1] + -0x30;
    }
    pcVar7 = "ITALY";
    iVar2 = __stricmp(local_28,"ITALY");
    if (iVar2 == 0) {
      pcVar8 = "MC_Rome";
    }
    else {
      pcVar7 = "GERMANY";
      iVar2 = __stricmp(local_28,"GERMANY");
      if (iVar2 == 0) {
        pcVar8 = "MC_Alps";
      }
      else {
        pcVar7 = "USA";
        iVar2 = __stricmp(local_28,"USA");
        if (iVar2 == 0) {
          pcVar8 = "MC_SanFran";
        }
        else {
          pcVar7 = "UK";
          iVar2 = __stricmp(local_28,"UK");
          if (iVar2 == 0) {
            pcVar8 = "MC_London";
          }
          else {
            pcVar7 = "JAPAN";
            iVar2 = __stricmp(local_28,"JAPAN");
            if (iVar2 == 0) {
              pcVar8 = "MC_Tokyo";
            }
            else {
              pcVar7 = "AUSTRALIA";
              iVar2 = __stricmp(local_28,"AUSTRALIA");
              if (iVar2 == 0) {
                pcVar8 = "MC_Sydney";
              }
              else {
                pcVar7 = "FRANCE";
                iVar2 = __stricmp(local_28,"FRANCE");
                if (iVar2 == 0) {
                  pcVar8 = "MC_Paris";
                }
                else {
                  pcVar8 = "MC_Unknown";
                }
              }
            }
          }
        }
      }
    }
    FUN_00570730(pcVar7,local_28,pcVar8);
    pcVar7 = &cStack_29;
    if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + iVar5) + 0x1c) == 1) {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      builtin_strncpy(pcVar8 + 1,"Drift",6);
    }
    else {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      pcVar7[0] = 'C';
      pcVar7[1] = 'i';
      pcVar7[2] = 'r';
      pcVar7[3] = 'c';
      *(undefined **)(pcVar8 + 5) = &DAT_00746975;
    }
    FUN_004010f2();
    FUN_00570730(3,(char *)(param_1 + 0x58),"%s%1d_%2.2d");
    FUN_0040b6c7((char *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x54) = 1;
LAB_0040bc4f:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

