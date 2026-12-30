// FUN_004b044c at 004b044c

void __thiscall FUN_004b044c(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  char *pcVar4;
  uint local_f4;
  int local_f0;
  char local_e9;
  char *local_e8;
  int local_e4;
  int local_e0;
  char local_d0 [64];
  char local_90 [64];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_f4;
  local_e4 = param_1;
  local_f0 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_004a99a3();
  local_e8 = (char *)FUN_004ac8b5(iVar2);
  iVar2 = *(int *)((int)this + 0x218);
  if (iVar2 == 0) {
    local_f4 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    local_f4 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    local_f4 = 1;
    FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
    local_f4 = 1;
LAB_004b04d7:
    FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
    local_f4 = 1;
    FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
    local_f4 = 1;
LAB_004b05b7:
    FUN_0047f22c(*(int *)((int)this + 0x30) + 0x5c);
  }
  else {
    if (iVar2 == 1) {
      local_f4 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      local_f4 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      local_f4 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      local_f4 = 0;
      goto LAB_004b04d7;
    }
    if (iVar2 == 2) {
      local_f4 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      local_f4 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      local_f4 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      local_f4 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
      local_f4 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
      local_f4 = 0;
      goto LAB_004b05b7;
    }
  }
  piVar3 = (int *)((int)this + 0x220);
  FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                  *(int *)(*(int *)((int)this + 0x234) * 0x14 + 0x10 + *piVar3) * 4)
                         + 4));
  FUN_00570730(extraout_ECX,local_50,"Racelab_%s");
  FUN_00548270(local_50);
  local_e9 = *(int *)(*(int *)((int)this + 0x34) + 0x130) == 0;
  local_f4 = 0;
  FUN_0040c61c((int *)&local_f4);
  local_f4 = (uint)(local_e9 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x34) + 0x5c);
  FUN_0040c974(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                  *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                   *(int *)(*(int *)((int)this + 0x234) * 0x14 +
                                                            0x10 + *piVar3) * 4) + 0x20) * 4) + 4));
  FUN_00570730(extraout_ECX_00,local_50,"racelab_flag_%s");
  FUN_00548270(local_50);
  local_e9 = *(int *)(*(int *)((int)this + 0x58) + 0x130) == 0;
  local_f4 = 0;
  FUN_0040c61c((int *)&local_f4);
  local_f4 = (uint)(local_e9 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x58) + 0x5c);
  if (local_f0 == 1) {
    if (0 < *(int *)((int)this + 0x218)) {
      iVar2 = *(int *)((int)this + 0x218) + -1;
LAB_004b0b6d:
      *(int *)((int)this + 0x218) = iVar2;
      FUN_005520a0(0,0);
    }
  }
  else {
    if (local_f0 != 2) {
      if (local_f0 == 3) {
        if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
          if ((*(int *)((int)this + 0x218) != 1) || (*(int *)((int)this + 0x234) < 1))
          goto LAB_004b0bf2;
          *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + -1;
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          iVar2 = *(int *)((int)this + 0x220);
          pcVar4 = *(char **)(*(int *)((int)this + 0x234) * 0x14 + iVar2);
        }
        else {
          iVar2 = FUN_00555d30();
          if ((*(int *)((int)this + 0x218) == 0) &&
             ((int)*(float *)(iVar2 + 0x10c) == *(int *)((int)this + 0x214))) goto LAB_004b0bf2;
          *(int *)((int)this + 0x214) = (int)*(float *)(iVar2 + 0x10c);
          iVar2 = *(int *)(local_e8 + 0x14);
          FUN_004a99a3();
          FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar2);
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          *(undefined4 *)((int)this + 0x234) = 0;
          pcVar4 = (char *)**(undefined4 **)((int)this + 0x220);
          iVar2 = extraout_ECX_04;
        }
LAB_004b0b00:
        pcVar4 = FUN_004af210(iVar2,pcVar4);
        FUN_00570060(local_90,pcVar4);
        FUN_00570730(extraout_ECX_05,local_d0,"Flyer_%s_Eng");
        pcVar4 = local_d0;
      }
      else {
        if (local_f0 != 4) {
          if (local_f0 == 5) {
            iVar2 = FUN_004a99a3();
            pcVar4 = local_e8;
            local_f0 = *(int *)(iVar2 + 0x2c);
            *(undefined4 *)((int)this + 0x230) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c4)
            ;
            if (local_f0 == 3) {
              local_e8 = *(char **)(local_e8 + 8);
              iVar2 = FUN_00555d30();
              if ((local_e8 != (char *)(int)*(float *)(iVar2 + 0x10c)) ||
                 (*(int *)(pcVar4 + 4) !=
                  *(int *)(*(int *)((int)this + 0x234) * 0x14 + 0x10 + *piVar3))) {
                (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
              }
            }
            pcVar4[8] = '\x01';
            pcVar4[9] = '\0';
            pcVar4[10] = '\0';
            pcVar4[0xb] = '\0';
            *(undefined4 *)(pcVar4 + 4) =
                 *(undefined4 *)(*(int *)((int)this + 0x234) * 0x14 + 0x10 + *piVar3);
            if (*(int *)(pcVar4 + 0x18) == 0xc) {
              iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x1c4) + 1;
              local_e8 = (char *)(float)iVar2;
              if (iVar2 < 0) {
                local_e8 = (char *)((float)local_e8 + 4.2949673e+09);
              }
              iVar2 = FUN_004a99a3();
              *(char **)(iVar2 + 0x30) = local_e8;
            }
            if (local_f0 == 0) {
              pcVar4 = "racelab_carFaceoff";
            }
            else {
              if (local_f0 != 3) {
                if (local_f0 == 2) {
                  FUN_00551ae0(*(int *)(local_e4 + 0xcc),1,"racelab_RivalSel");
                  piVar3 = FUN_004a50c3(&local_f4);
                  *(undefined4 *)(*piVar3 + 0x1c) = 0;
                  if (local_f4 != 0) {
                    FUN_0056f0d0();
                    local_f4 = 0;
                  }
                }
                goto LAB_004b08d8;
              }
              pcVar4 = "racelab_hub";
            }
            FUN_00551ae0(*(int *)(local_e4 + 0xcc),1,pcVar4);
          }
          else {
            if (local_f0 != 0xc) goto LAB_004b0bf2;
            *(undefined4 *)((int)this + 0x230) = 0;
            iVar2 = FUN_004a99a3();
            iVar2 = *(int *)(iVar2 + 0x2c);
            if (iVar2 == 3) {
              pcVar4 = "racelab_hub";
LAB_004b0792:
              FUN_00551ae0(*(int *)(local_e4 + 0xcc),1,pcVar4);
            }
            else if (iVar2 == 2) {
              FUN_00551ae0(*(int *)(local_e4 + 0xcc),1,"racelab_Modesel");
              iVar2 = FUN_004a99a3();
              local_f0 = (*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 2) + -1;
              FUN_004a99a3();
              FUN_0040249b();
            }
            else if (iVar2 == 0) {
              pcVar4 = "racelab_driverFaceoff";
              goto LAB_004b0792;
            }
            FUN_00555530(0);
          }
LAB_004b08d8:
          FUN_005520a0(0,0);
          goto LAB_004b0bf2;
        }
        if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
          if ((*(int *)((int)this + 0x218) != 1) ||
             ((*(int *)((int)this + 0x224) - *piVar3) / 0x14 + -1 <= *(int *)((int)this + 0x234)))
          goto LAB_004b0bf2;
          iVar2 = *(int *)((int)this + 0x234) + 1;
          *(int *)((int)this + 0x234) = iVar2;
          local_e8 = *(char **)(iVar2 * 0x14 + *piVar3);
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          iVar2 = extraout_ECX_03;
          pcVar4 = local_e8;
          goto LAB_004b0b00;
        }
        iVar2 = FUN_00555d30();
        if ((*(int *)((int)this + 0x218) == 0) &&
           ((int)*(float *)(iVar2 + 0x10c) == *(int *)((int)this + 0x214))) goto LAB_004b0bf2;
        *(int *)((int)this + 0x214) = (int)*(float *)(iVar2 + 0x10c);
        iVar2 = *(int *)(local_e8 + 0x14);
        FUN_004a99a3();
        FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar2);
        local_e8 = (char *)*piVar3;
        *(undefined4 *)((int)this + 0x234) = 0;
        FUN_00408cd6();
        FUN_0040c3a8();
        FUN_00408cd6();
        FUN_00409fbe();
        FUN_0044acb6();
        pcVar4 = FUN_004af210(extraout_ECX_01,*(char **)local_e8);
        FUN_00570060(local_d0,pcVar4);
        FUN_00570730(extraout_ECX_02,local_90,"Flyer_%s_Eng");
        pcVar4 = local_90;
      }
      FUN_00548270(pcVar4);
      FUN_00408cd6();
      FUN_0044acb6();
      FUN_0040c332(&local_f0);
      goto LAB_004b0bf2;
    }
    if (*(int *)((int)this + 0x218) < 2) {
      iVar2 = *(int *)((int)this + 0x218) + 1;
      goto LAB_004b0b6d;
    }
  }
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
LAB_004b0bf2:
  if (local_e0 != 0) {
    FUN_0056e3b0(local_e0);
  }
  __security_check_cookie(local_c ^ (uint)&local_f4);
  return;
}

