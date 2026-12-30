// FUN_004af5d8 at 004af5d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004af5d8(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int *piVar5;
  char *pcVar6;
  undefined1 auStack_124 [4];
  uint uStack_120;
  char cStack_119;
  undefined4 *puStack_118;
  int local_114;
  int *piStack_110;
  int *piStack_10c;
  int local_108;
  int iStack_104;
  int iStack_100;
  int aiStack_f0 [4];
  int aiStack_e0 [4];
  int aiStack_d0 [4];
  char acStack_c0 [64];
  char acStack_80 [68];
  char acStack_3c [48];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_124;
  local_108 = *(int *)(param_1 + 0x148);
  local_114 = param_1;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar2 != 0) goto LAB_004b00a0;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 2) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_hub");
    goto LAB_004b00a0;
  }
  iVar2 = FUN_004a99a3();
  puVar3 = FUN_004ac8b5(iVar2);
  piVar5 = (int *)((int)this + 0x220);
  puStack_118 = puVar3;
  piStack_10c = piVar5;
  if (*piVar5 == 1) {
    FUN_0049dbb5(puVar3,*(undefined4 **)((int)this + 0x224));
    FUN_00551ae0(*(int *)(local_114 + 0xcc),1,"racelab_hub");
  }
  else {
    if (*piVar5 != 0) {
      iVar2 = *(int *)((int)this + 0x218);
      if (iVar2 == 0) {
        uStack_120 = 0;
        FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
        uStack_120 = 0;
        FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
        uStack_120 = 1;
        FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
        uStack_120 = 1;
LAB_004af73a:
        FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
        uStack_120 = 1;
        FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
        uStack_120 = 1;
LAB_004af830:
        FUN_0047f22c(*(int *)((int)this + 0x30) + 0x5c);
      }
      else {
        if (iVar2 == 1) {
          uStack_120 = 1;
          FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
          uStack_120 = 1;
          FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
          uStack_120 = 0;
          FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
          uStack_120 = 0;
          goto LAB_004af73a;
        }
        if (iVar2 == 2) {
          uStack_120 = 1;
          FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
          uStack_120 = 1;
          FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
          uStack_120 = 1;
          FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
          uStack_120 = 1;
          FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
          uStack_120 = 0;
          FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
          uStack_120 = 0;
          goto LAB_004af830;
        }
      }
      piStack_110 = (int *)((int)this + 0x228);
      FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                      *(int *)(*(int *)((int)this + 0x238) * 0x14 + 0x10 +
                                              *piStack_110) * 4) + 4));
      FUN_00570730(extraout_ECX,acStack_3c,"Racelab_%s");
      FUN_00548270(acStack_3c);
      cStack_119 = *(int *)(*(int *)((int)this + 0x34) + 0x130) == 0;
      uStack_120 = 0;
      FUN_0040c61c((int *)&uStack_120);
      uStack_120 = (uint)(cStack_119 != '\0');
      FUN_0047f22c(*(int *)((int)this + 0x34) + 0x5c);
      FUN_004a99a3();
      piVar5 = piStack_110;
      FUN_004aca17(*(int *)((int)this + 0x38),0,*(int *)((int)this + 0x10));
      FUN_0040c974(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                      *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                       *(int *)(*(int *)((int)this + 0x238) * 0x14 +
                                                                0x10 + *piVar5) * 4) + 0x20) * 4) +
                             4));
      FUN_00570730(extraout_ECX_00,acStack_3c,"racelab_flag_%s");
      FUN_00548270(acStack_3c);
      cStack_119 = *(int *)(*(int *)((int)this + 0x58) + 0x130) == 0;
      uStack_120 = 0;
      FUN_0040c61c((int *)&uStack_120);
      uStack_120 = (uint)(cStack_119 != '\0');
      FUN_0047f22c(*(int *)((int)this + 0x58) + 0x5c);
      if (local_108 == 1) {
        if (0 < *(int *)((int)this + 0x218)) {
          iVar2 = *(int *)((int)this + 0x218) + -1;
LAB_004b000c:
          *(int *)((int)this + 0x218) = iVar2;
          FUN_005520a0(0,0);
        }
LAB_004b002e:
        iVar2 = *(int *)((int)this + 0x218);
        if (iVar2 == 0) {
          puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
          *puVar1 = *puVar1 | 0x400;
          puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
        else if (iVar2 == 1) {
          puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
          *puVar1 = *puVar1 & 0xfffffbff;
          puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
        else if (iVar2 == 2) {
          puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
          *puVar1 = *puVar1 & 0xfffffbff;
          puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
          *puVar1 = *puVar1 | 0x400;
        }
      }
      else {
        if (local_108 == 2) {
          if (*(int *)((int)this + 0x218) < 2) {
            iVar2 = *(int *)((int)this + 0x218) + 1;
            goto LAB_004b000c;
          }
          goto LAB_004b002e;
        }
        if (local_108 == 3) {
          if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
            if ((*(int *)((int)this + 0x218) == 1) && (0 < *(int *)((int)this + 0x238))) {
              *(int *)((int)this + 0x238) = *(int *)((int)this + 0x238) + -1;
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              iVar2 = *piStack_110;
              piVar5 = *(int **)(*(int *)((int)this + 0x238) * 0x14 + iVar2);
              goto LAB_004aff99;
            }
          }
          else {
            iVar2 = FUN_00555d30();
            if ((*(int *)((int)this + 0x218) != 0) ||
               ((int)*(float *)(iVar2 + 0x10c) != *(int *)((int)this + 0x214))) {
              *(int *)((int)this + 0x214) = (int)*(float *)(iVar2 + 0x10c);
              iVar2 = puVar3[5];
              FUN_004a99a3();
              FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar2);
              *(undefined4 *)((int)this + 0x238) = 0;
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              piVar5 = *(int **)*piStack_110;
              iVar2 = extraout_ECX_04;
LAB_004aff99:
              pcVar6 = FUN_004af210(iVar2,(char *)piVar5);
              FUN_00570060(acStack_c0,pcVar6);
              FUN_00570730(extraout_ECX_05,acStack_80,"Flyer_%s_Eng");
              pcVar6 = acStack_80;
LAB_004affc6:
              FUN_00548270(pcVar6);
              FUN_00408cd6();
              FUN_0044acb6();
              FUN_0040c332((int *)&puStack_118);
            }
          }
        }
        else if (local_108 == 4) {
          if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
            if ((*(int *)((int)this + 0x218) == 1) &&
               (*(int *)((int)this + 0x238) < (piStack_110[1] - *piStack_110) / 0x14 + -1)) {
              iVar4 = *piStack_110;
              iVar2 = *(int *)((int)this + 0x238) + 1;
              *(int *)((int)this + 0x238) = iVar2;
              piStack_10c = *(int **)(iVar2 * 0x14 + iVar4);
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              iVar2 = extraout_ECX_03;
              piVar5 = piStack_10c;
              goto LAB_004aff99;
            }
          }
          else {
            iVar2 = FUN_00555d30();
            if ((*(int *)((int)this + 0x218) != 0) ||
               ((int)*(float *)(iVar2 + 0x10c) != *(int *)((int)this + 0x214))) {
              *(int *)((int)this + 0x214) = (int)*(float *)(iVar2 + 0x10c);
              iVar2 = puVar3[5];
              FUN_004a99a3();
              piVar5 = piStack_110;
              FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar2);
              piStack_10c = (int *)*piVar5;
              *(undefined4 *)((int)this + 0x238) = 0;
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              pcVar6 = FUN_004af210(extraout_ECX_01,(char *)*piStack_10c);
              FUN_00570060(acStack_80,pcVar6);
              FUN_00570730(extraout_ECX_02,acStack_c0,"Flyer_%s_Eng");
              pcVar6 = acStack_c0;
              goto LAB_004affc6;
            }
          }
        }
        else if (local_108 == 5) {
          iVar2 = FUN_004a99a3();
          local_108 = *(int *)(iVar2 + 0x2c);
          if (local_108 == 3) {
            iVar2 = puVar3[2];
            iVar4 = FUN_00555d30();
            if ((iVar2 == (int)*(float *)(iVar4 + 0x10c)) &&
               (puVar3[1] == *(int *)(*(int *)((int)this + 0x238) * 0x14 + 0x10 + *piStack_110))) {
              FUN_005520a0(0,0);
              FUN_00551ae0(*(int *)(local_114 + 0xcc),1,"racelab_hub");
              puVar3 = puStack_118;
            }
            else {
              (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
              (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
            }
          }
          iVar4 = FUN_00555d30();
          iVar2 = local_114;
          puVar3[2] = (int)*(float *)(iVar4 + 0x10c);
          puVar3[1] = *(undefined4 *)(*(int *)((int)this + 0x238) * 0x14 + 0x10 + *piStack_110);
          if (local_108 == 0) {
            FUN_005520a0(0,0);
            pcVar6 = "racelab_carFaceoff";
LAB_004afa3d:
            FUN_00551ae0(*(int *)(iVar2 + 0xcc),1,pcVar6);
          }
          else if (local_108 == 2) {
            iVar2 = puVar3[6];
            if ((iVar2 == 8) || (iVar2 == 9)) {
              FUN_004aeae5();
              piVar5 = *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
              FUN_004ace01();
              FUN_004acf64(piVar5,0,1);
              iVar2 = local_114;
              *(undefined4 *)(*(int *)puVar3[9] + 4) = 0;
              *(undefined4 *)(*(int *)puVar3[9] + 8) = 0;
              FUN_005520a0(0,0);
              _DAT_0077c468 = *(undefined4 *)puStack_118[9];
              FUN_00551ae0(*(int *)(iVar2 + 0xcc),1,"racelab_carcontest_sel");
              piVar5 = FUN_004a50c3(&uStack_120);
              *(undefined4 *)(*piVar5 + 0x1c) = 0;
              if (uStack_120 != 0) {
                FUN_0056f0d0();
                uStack_120 = 0;
              }
            }
            else {
              piVar5 = (int *)(local_114 + 0xcc);
              if (iVar2 == 0xb) {
                FUN_005520a0(0,0);
                pcVar6 = "racelab_RivalSelDrift";
              }
              else {
                FUN_005520a0(0,0);
                pcVar6 = "racelab_RivalSel";
              }
              FUN_00551ae0(*piVar5,1,pcVar6);
            }
            piVar5 = FUN_004a50c3(&iStack_104);
            *(undefined4 *)(*piVar5 + 0x1c) = 0;
            if (iStack_104 != 0) {
              FUN_0056f0d0();
            }
          }
        }
        else if (local_108 == 0xc) {
          iVar2 = FUN_004a99a3();
          iVar2 = *(int *)(iVar2 + 0x2c);
          if (iVar2 == 3) {
            if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
              iVar4 = FUN_00555d30();
              iVar2 = local_114;
              if ((*(int *)(*(int *)((int)this + 0x224) + 8) == (int)*(float *)(iVar4 + 0x10c)) &&
                 (*(int *)(*(int *)((int)this + 0x224) + 4) ==
                  *(int *)(*(int *)((int)this + 0x238) * 0x14 + 0x10 + *piStack_110))) {
                FUN_005520a0(0,0);
                pcVar6 = "racelab_hub";
                goto LAB_004afa3d;
              }
              FUN_0040c436(aiStack_f0);
              FUN_0040c436(aiStack_d0);
              FUN_0040c436(aiStack_e0);
              FUN_005513a0(4,aiStack_e0,aiStack_d0,aiStack_f0,piStack_10c,1);
              if (aiStack_e0[0] != 0) {
                FUN_0056e3b0(aiStack_e0[0]);
              }
              if (aiStack_d0[0] != 0) {
                FUN_0056e3b0(aiStack_d0[0]);
              }
              if (aiStack_f0[0] != 0) {
                FUN_0056e3b0(aiStack_f0[0]);
              }
            }
          }
          else if (iVar2 == 2) {
            piVar5 = (int *)(local_114 + 0xcc);
            FUN_005520a0(0,0);
            FUN_00551ae0(*piVar5,1,"racelab_Modesel");
            FUN_004a99a3();
            FUN_004a99a3();
            FUN_0040249b();
          }
          else if (iVar2 == 0) {
            FUN_00551ae0(*(int *)(local_114 + 0xcc),1,"racelab_driverFaceoff");
            FUN_005520a0(0,0);
          }
        }
      }
      if (iStack_100 != 0) {
        FUN_0056e3b0(iStack_100);
      }
      goto LAB_004b00a0;
    }
    iVar2 = FUN_00555d30();
    puVar3[2] = (int)*(float *)(iVar2 + 0x10c);
    puVar3[1] = *(undefined4 *)
                 (*(int *)((int)this + 0x238) * 0x14 + 0x10 + *(int *)((int)this + 0x228));
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  }
  *piVar5 = -1;
LAB_004b00a0:
  __security_check_cookie(local_c ^ (uint)auStack_124);
  return;
}

