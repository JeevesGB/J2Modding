// FUN_004b0f16 at 004b0f16

void __thiscall FUN_004b0f16(void *this,int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 uVar7;
  undefined1 auStack_114 [4];
  uint local_110;
  undefined4 *local_10c;
  char local_105;
  int *local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_e0 [4];
  char local_d0 [64];
  char local_90 [64];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_114;
  local_fc = *(int *)(param_1 + 0x148);
  local_100 = param_1;
  FUN_0040c3c2(local_e0);
  FUN_0040c480(local_e0);
  FUN_00561300(1,local_e0,-1);
  local_10c = FUN_004ace01();
  local_10c = local_10c + 3;
  iVar4 = *(int *)((int)this + 0x218);
  if (iVar4 == 0) {
    local_110 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    local_110 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    local_110 = 1;
    FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
    local_110 = 1;
LAB_004b0fcd:
    FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
    local_110 = 1;
    FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
    local_110 = 1;
LAB_004b10a7:
    FUN_0047f22c(*(int *)((int)this + 0x30) + 0x5c);
  }
  else {
    if (iVar4 == 1) {
      local_110 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      local_110 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      local_110 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      local_110 = 0;
      goto LAB_004b0fcd;
    }
    if (iVar4 == 2) {
      local_110 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      local_110 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      local_110 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      local_110 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
      local_110 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
      local_110 = 0;
      goto LAB_004b10a7;
    }
  }
  local_104 = (int *)((int)this + 0x220);
  FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                  *(int *)(*(int *)((int)this + 0x230) * 0x14 + 0x10 + *local_104) *
                                  4) + 4));
  FUN_00570730(extraout_ECX,local_50,"Racelab_%s");
  FUN_00548270(local_50);
  local_105 = *(int *)(*(int *)((int)this + 0x34) + 0x130) == 0;
  local_110 = 0;
  FUN_0040c61c((int *)&local_110);
  local_110 = (uint)(local_105 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x34) + 0x5c);
  FUN_004a99a3();
  piVar3 = local_104;
  FUN_004aca17(*(int *)((int)this + 0x38),0,*(int *)((int)this + 0x10));
  FUN_0040c974(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                  *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                   *(int *)(*(int *)((int)this + 0x230) * 0x14 +
                                                            0x10 + *piVar3) * 4) + 0x20) * 4) + 4));
  FUN_00570730(extraout_ECX_00,local_50,"racelab_flag_%s");
  FUN_00548270(local_50);
  local_105 = *(int *)(*(int *)((int)this + 0x58) + 0x130) == 0;
  local_110 = 0;
  FUN_0040c61c((int *)&local_110);
  local_110 = (uint)(local_105 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x58) + 0x5c);
  if (local_fc == 1) {
    if (0 < *(int *)((int)this + 0x218)) {
      iVar4 = *(int *)((int)this + 0x218) + -1;
LAB_004b1623:
      *(int *)((int)this + 0x218) = iVar4;
      FUN_005520a0(0,0);
    }
  }
  else {
    if (local_fc != 2) {
      if (local_fc == 3) {
        if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
          if ((*(int *)((int)this + 0x218) != 1) || (*(int *)((int)this + 0x230) < 1))
          goto LAB_004b16aa;
          *(int *)((int)this + 0x230) = *(int *)((int)this + 0x230) + -1;
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          iVar4 = *(int *)((int)this + 0x220);
          pcVar6 = *(char **)(*(int *)((int)this + 0x230) * 0x14 + iVar4);
        }
        else {
          iVar4 = FUN_00555d30();
          if ((*(int *)((int)this + 0x218) == 0) &&
             ((int)*(float *)(iVar4 + 0x10c) == *(int *)((int)this + 0x214))) goto LAB_004b16aa;
          *(int *)((int)this + 0x214) = (int)*(float *)(iVar4 + 0x10c);
          iVar4 = local_10c[5];
          FUN_004a99a3();
          FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar4);
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          *(undefined4 *)((int)this + 0x230) = 0;
          pcVar6 = (char *)**(undefined4 **)((int)this + 0x220);
          iVar4 = extraout_ECX_06;
        }
        pcVar6 = FUN_004af210(iVar4,pcVar6);
        FUN_00570060(local_90,pcVar6);
        uVar7 = extraout_ECX_07;
LAB_004b15ca:
        FUN_00570730(uVar7,local_d0,"Flyer_%s_Eng");
        pcVar6 = local_d0;
      }
      else {
        if (local_fc != 4) {
          if (local_fc == 5) {
            iVar4 = FUN_00555d30();
            puVar2 = local_10c;
            local_10c[2] = (int)*(float *)(iVar4 + 0x10c);
            local_10c[1] = *(undefined4 *)(*(int *)((int)this + 0x230) * 0x14 + 0x10 + *local_104);
            piVar3 = FUN_004a50c3(&local_f8);
            *(undefined4 *)(*piVar3 + 0x18) = 1;
            if (local_f8 != 0) {
              FUN_0056f0d0();
              local_f8 = 0;
            }
            if (puVar2[6] == 10) {
              FUN_00551ae0(*(int *)(local_100 + 0xcc),1,"splitscreen_carsel");
            }
            else if (puVar2[6] == 0xb) {
              FUN_00551ae0(*(int *)(local_100 + 0xcc),1,"Multi_RivalselDrift_multi");
              piVar3 = FUN_004a50c3(&local_fc);
              *(undefined4 *)(*piVar3 + 0x1c) = 0;
              if (local_fc != 0) {
                FUN_0056f0d0();
                local_fc = 0;
              }
            }
            else {
              FUN_00551ae0(*(int *)(local_100 + 0xcc),1,"Multi_Rivalsel_multi");
              piVar3 = FUN_004a50c3(&local_110);
              *(undefined4 *)(*piVar3 + 0x1c) = 0;
              if (local_110 != 0) {
                FUN_0056f0d0();
                local_110 = 0;
              }
            }
            FUN_005520a0(0,0);
          }
          else if (local_fc == 0xc) {
            FUN_00551ae0(*(int *)(local_100 + 0xcc),1,"multi_modesel_multi");
            FUN_005520a0(0,0);
            piVar3 = FUN_004a50c3(&local_f4);
            *(undefined4 *)(*piVar3 + 0x18) = 0;
            if (local_f4 != 0) {
              FUN_0056f0d0();
              local_f4 = 0;
            }
            puVar2 = local_10c;
            FUN_004aeae5();
            puVar2[7] = 0;
          }
          goto LAB_004b16aa;
        }
        if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) != 0) {
          iVar4 = FUN_00555d30();
          if ((*(int *)((int)this + 0x218) == 0) &&
             ((int)*(float *)(iVar4 + 0x10c) == *(int *)((int)this + 0x214))) goto LAB_004b16aa;
          *(int *)((int)this + 0x214) = (int)*(float *)(iVar4 + 0x10c);
          iVar4 = local_10c[5];
          FUN_004a99a3();
          piVar3 = local_104;
          FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar4);
          local_104 = (int *)*piVar3;
          *(undefined4 *)((int)this + 0x230) = 0;
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          piVar3 = local_104;
          FUN_004af210(extraout_ECX_01,(char *)*local_104);
          FUN_004af210(extraout_ECX_02,(char *)*piVar3);
          uVar7 = extraout_ECX_03;
          goto LAB_004b15ca;
        }
        if ((*(int *)((int)this + 0x218) != 1) ||
           ((local_104[1] - *local_104) / 0x14 + -1 <= *(int *)((int)this + 0x230)))
        goto LAB_004b16aa;
        iVar4 = *local_104;
        iVar5 = *(int *)((int)this + 0x230) + 1;
        *(int *)((int)this + 0x230) = iVar5;
        local_104 = *(int **)(iVar5 * 0x14 + iVar4);
        FUN_00408cd6();
        FUN_0040c3a8();
        FUN_00408cd6();
        FUN_00409fbe();
        FUN_0044acb6();
        pcVar6 = FUN_004af210(extraout_ECX_04,(char *)local_104);
        FUN_00570060(local_d0,pcVar6);
        FUN_00570730(extraout_ECX_05,local_90,"Flyer_%s_Eng");
        pcVar6 = local_90;
      }
      FUN_00548270(pcVar6);
      FUN_00408cd6();
      FUN_0044acb6();
      FUN_0040c332((int *)&local_10c);
      goto LAB_004b16aa;
    }
    if (*(int *)((int)this + 0x218) < 2) {
      iVar4 = *(int *)((int)this + 0x218) + 1;
      goto LAB_004b1623;
    }
  }
  iVar4 = *(int *)((int)this + 0x218);
  if (iVar4 == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
  }
  else if (iVar4 == 1) {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
  }
  else if (iVar4 == 2) {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 | 0x400;
  }
LAB_004b16aa:
  if (local_f0 != 0) {
    FUN_0056e3b0(local_f0);
  }
  if (local_e0[0] != 0) {
    FUN_0056e3b0(local_e0[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_114);
  return;
}

