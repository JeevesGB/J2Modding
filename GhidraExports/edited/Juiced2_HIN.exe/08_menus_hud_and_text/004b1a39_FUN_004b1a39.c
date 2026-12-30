// FUN_004b1a39 at 004b1a39

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b1a39(void *this,int param_1)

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
  undefined1 auStack_134 [4];
  uint uStack_130;
  char cStack_129;
  undefined4 *puStack_128;
  int local_124;
  int *piStack_120;
  int *piStack_11c;
  int local_118;
  int iStack_114;
  int iStack_110;
  int aiStack_100 [4];
  int aiStack_f0 [4];
  int aiStack_e0 [4];
  char acStack_d0 [64];
  char acStack_90 [64];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_134;
  local_118 = *(int *)(param_1 + 0x148);
  local_124 = param_1;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar2 != 0) goto LAB_004b2430;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 2) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_hub");
    goto LAB_004b2430;
  }
  iVar2 = FUN_004a99a3();
  puVar3 = FUN_004ac8b5(iVar2);
  piVar5 = (int *)((int)this + 0x1c4);
  puStack_128 = puVar3;
  piStack_11c = piVar5;
  if (*piVar5 == 1) {
    FUN_0049dbb5(puVar3,*(undefined4 **)((int)this + 0x1c8));
    FUN_00551ae0(*(int *)(local_124 + 0xcc),1,"racelab_hub");
  }
  else {
    if (*piVar5 != 0) {
      if (*(int *)((int)this + 0x1ac) == 0) {
        uStack_130 = 0;
        FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
        uStack_130 = 0;
        FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
        uStack_130 = 1;
        FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
        uStack_130 = 1;
LAB_004b1bd1:
        FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      }
      else if (*(int *)((int)this + 0x1ac) == 1) {
        uStack_130 = 1;
        FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
        uStack_130 = 1;
        FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
        uStack_130 = 0;
        FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
        uStack_130 = 0;
        goto LAB_004b1bd1;
      }
      piStack_120 = (int *)((int)this + 0x1b4);
      FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                      *(int *)(*(int *)((int)this + 0x1cc) * 0x14 + 0x10 +
                                              *piStack_120) * 4) + 4));
      FUN_00570730(extraout_ECX,acStack_50,"Racelab_%s");
      FUN_00548270(acStack_50);
      cStack_129 = *(int *)(*(int *)((int)this + 0x28) + 0x130) == 0;
      uStack_130 = 0;
      FUN_0040c61c((int *)&uStack_130);
      uStack_130 = (uint)(cStack_129 != '\0');
      FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
      FUN_004a99a3();
      piVar5 = piStack_120;
      FUN_004aca17(*(int *)((int)this + 0x2c),1,0);
      FUN_0040c974(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                      *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                       *(int *)(*(int *)((int)this + 0x1cc) * 0x14 +
                                                                0x10 + *piVar5) * 4) + 0x20) * 4) +
                             4));
      FUN_00570730(extraout_ECX_00,acStack_50,"racelab_flag_%s");
      FUN_00548270(acStack_50);
      cStack_129 = *(int *)(*(int *)((int)this + 0x44) + 0x130) == 0;
      uStack_130 = 0;
      FUN_0040c61c((int *)&uStack_130);
      uStack_130 = (uint)(cStack_129 != '\0');
      FUN_0047f22c(*(int *)((int)this + 0x44) + 0x5c);
      if (local_118 == 1) {
        if (0 < *(int *)((int)this + 0x1ac)) {
          iVar2 = *(int *)((int)this + 0x1ac) + -1;
LAB_004b23d4:
          *(int *)((int)this + 0x1ac) = iVar2;
          FUN_005520a0(0,0);
        }
LAB_004b23f6:
        if (*(int *)((int)this + 0x1ac) == 0) {
          puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
          *puVar1 = *puVar1 | 0x400;
        }
        else if (*(int *)((int)this + 0x1ac) == 1) {
          puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
      }
      else {
        if (local_118 == 2) {
          if (*(int *)((int)this + 0x1ac) < 1) {
            iVar2 = *(int *)((int)this + 0x1ac) + 1;
            goto LAB_004b23d4;
          }
          goto LAB_004b23f6;
        }
        if (local_118 == 3) {
          if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
            if ((*(int *)((int)this + 0x1ac) == 1) && (0 < *(int *)((int)this + 0x1cc))) {
              *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + -1;
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              iVar2 = *piStack_120;
              piVar5 = *(int **)(*(int *)((int)this + 0x1cc) * 0x14 + iVar2);
              goto LAB_004b2364;
            }
          }
          else {
            iVar2 = FUN_00555d30();
            if ((*(int *)((int)this + 0x1ac) != 0) ||
               ((int)*(float *)(iVar2 + 0x10c) != *(int *)((int)this + 0x1a8))) {
              *(int *)((int)this + 0x1a8) = (int)*(float *)(iVar2 + 0x10c);
              iVar2 = puVar3[5];
              FUN_004a99a3();
              FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar2);
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              puVar3 = (undefined4 *)*piStack_120;
              *(undefined4 *)((int)this + 0x1cc) = 0;
              piVar5 = (int *)*puVar3;
              iVar2 = extraout_ECX_04;
LAB_004b2364:
              pcVar6 = FUN_004af210(iVar2,(char *)piVar5);
              FUN_00570060(acStack_d0,pcVar6);
              FUN_00570730(extraout_ECX_05,acStack_90,"Flyer_%s_Eng");
              pcVar6 = acStack_90;
LAB_004b2391:
              FUN_00548270(pcVar6);
              FUN_00408cd6();
              FUN_0044acb6();
              FUN_0040c332((int *)&puStack_128);
            }
          }
        }
        else if (local_118 == 4) {
          if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
            if ((*(int *)((int)this + 0x1ac) == 1) &&
               (*(int *)((int)this + 0x1cc) < (piStack_120[1] - *piStack_120) / 0x14 + -1)) {
              iVar4 = *piStack_120;
              iVar2 = *(int *)((int)this + 0x1cc) + 1;
              *(int *)((int)this + 0x1cc) = iVar2;
              piStack_11c = *(int **)(iVar2 * 0x14 + iVar4);
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              iVar2 = extraout_ECX_03;
              piVar5 = piStack_11c;
              goto LAB_004b2364;
            }
          }
          else {
            iVar2 = FUN_00555d30();
            if ((*(int *)((int)this + 0x1ac) != 0) ||
               ((int)*(float *)(iVar2 + 0x10c) != *(int *)((int)this + 0x1a8))) {
              *(int *)((int)this + 0x1a8) = (int)*(float *)(iVar2 + 0x10c);
              iVar2 = puVar3[5];
              FUN_004a99a3();
              piVar5 = piStack_120;
              FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar2);
              piStack_11c = (int *)*piVar5;
              *(undefined4 *)((int)this + 0x1cc) = 0;
              FUN_00408cd6();
              FUN_0040c3a8();
              FUN_00408cd6();
              FUN_00409fbe();
              FUN_0044acb6();
              pcVar6 = FUN_004af210(extraout_ECX_01,(char *)*piStack_11c);
              FUN_00570060(acStack_90,pcVar6);
              FUN_00570730(extraout_ECX_02,acStack_d0,"Flyer_%s_Eng");
              pcVar6 = acStack_d0;
              goto LAB_004b2391;
            }
          }
        }
        else if (local_118 == 5) {
          iVar2 = FUN_004a99a3();
          piStack_11c = *(int **)(iVar2 + 0x2c);
          if ((piStack_11c == (int *)0x3) && (*(int *)(DAT_007a08e8 + 0x428) == 0)) {
            if (puVar3[1] == *(int *)(*(int *)((int)this + 0x1cc) * 0x14 + 0x10 + *piStack_120)) {
              FUN_005520a0(0,0);
              FUN_00551ae0(*(int *)(local_124 + 0xcc),1,"racelab_hub");
              puVar3 = puStack_128;
            }
            else {
              (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
              (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
            }
          }
          iVar2 = local_124;
          puVar3[1] = *(undefined4 *)(*(int *)((int)this + 0x1cc) * 0x14 + 0x10 + *piStack_120);
          puVar3[2] = 1;
          if (piStack_11c == (int *)0x2) {
            iVar4 = puVar3[6];
            if ((iVar4 == 8) || (iVar4 == 9)) {
              FUN_004aeae5();
              piVar5 = *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
              FUN_004ace01();
              FUN_004acf64(piVar5,0,1);
              *(undefined4 *)(*(int *)puVar3[9] + 4) = 0;
              *(undefined4 *)(*(int *)puVar3[9] + 8) = 0;
              _DAT_0077c468 = *(undefined4 *)puVar3[9];
              piVar5 = (int *)(local_124 + 0xcc);
              FUN_005520a0(0,0);
              FUN_00551ae0(*piVar5,1,"racelab_carcontest_sel");
              piVar5 = FUN_004a50c3(&uStack_130);
              *(undefined4 *)(*piVar5 + 0x1c) = 0;
              if (uStack_130 != 0) {
                FUN_0056f0d0();
                uStack_130 = 0;
              }
            }
            else if (iVar4 == 1) {
              if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
                FUN_005520a0(0,0);
                pcVar6 = "racelab_RivalSel";
              }
              else {
                FUN_005520a0(0,0);
                pcVar6 = "Multi_Rivalsel_multi";
              }
              FUN_00551ae0(*(int *)(iVar2 + 0xcc),1,pcVar6);
            }
            piVar5 = FUN_004a50c3(&iStack_114);
            *(undefined4 *)(*piVar5 + 0x1c) = 0;
            if (iStack_114 != 0) {
              FUN_0056f0d0();
            }
          }
          else if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
            FUN_005520a0(0,0);
            pcVar6 = "Multi_Rivalsel_multi";
LAB_004b213f:
            FUN_00551ae0(*(int *)(iVar2 + 0xcc),1,pcVar6);
          }
        }
        else if (local_118 == 0xc) {
          iVar4 = FUN_004a99a3();
          iVar2 = local_124;
          if ((*(int *)(iVar4 + 0x2c) == 3) && (*(int *)(DAT_007a08e8 + 0x428) == 0)) {
            if (*(int *)(*(int *)((int)this + 0x1c8) + 4) ==
                *(int *)(*(int *)((int)this + 0x1cc) * 0x14 + 0x10 + *piStack_120)) {
              FUN_005520a0(0,0);
              pcVar6 = "racelab_hub";
              goto LAB_004b213f;
            }
            FUN_0040c436(aiStack_100);
            FUN_0040c436(aiStack_e0);
            FUN_0040c436(aiStack_f0);
            FUN_005513a0(4,aiStack_f0,aiStack_e0,aiStack_100,piStack_11c,1);
            if (aiStack_f0[0] != 0) {
              FUN_0056e3b0(aiStack_f0[0]);
            }
            if (aiStack_e0[0] != 0) {
              FUN_0056e3b0(aiStack_e0[0]);
            }
            if (aiStack_100[0] != 0) {
              FUN_0056e3b0(aiStack_100[0]);
            }
          }
          else {
            iVar2 = FUN_004a99a3();
            if (*(int *)(iVar2 + 4) == 3) {
              piVar5 = (int *)(local_124 + 0xcc);
              FUN_005520a0(0,0);
              FUN_00551ae0(*piVar5,1,"racelab_Modesel");
              FUN_004a99a3();
              FUN_004a99a3();
              FUN_0040249b();
            }
            else {
              FUN_00551ae0(*(int *)(local_124 + 0xcc),1,"multi_modesel_multi");
              FUN_005520a0(0,0);
              piVar5 = FUN_004a50c3(&local_118);
              *(undefined4 *)(*piVar5 + 0x18) = 0;
              if (local_118 != 0) {
                FUN_0056f0d0();
                local_118 = 0;
              }
              FUN_004aeae5();
            }
          }
        }
      }
      if (iStack_110 != 0) {
        FUN_0056e3b0(iStack_110);
      }
      goto LAB_004b2430;
    }
    puVar3[1] = *(undefined4 *)
                 (*(int *)((int)this + 0x1cc) * 0x14 + 0x10 + *(int *)((int)this + 0x1b4));
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  }
  *piVar5 = -1;
LAB_004b2430:
  __security_check_cookie(local_c ^ (uint)auStack_134);
  return;
}

