// FUN_004b27a1 at 004b27a1

void __thiscall FUN_004b27a1(void *this,int param_1)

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
  undefined1 auStack_d4 [4];
  uint local_d0;
  undefined4 *local_cc;
  char local_c5;
  int *local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_a0 [4];
  char local_90 [32];
  char local_70 [32];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_d4;
  local_bc = *(int *)(param_1 + 0x148);
  local_c0 = param_1;
  FUN_0040c3c2(local_a0);
  FUN_0040c480(local_a0);
  FUN_00561300(1,local_a0,-1);
  local_cc = FUN_004ace01();
  local_cc = local_cc + 3;
  iVar4 = *(int *)((int)this + 0x218);
  if (iVar4 == 0) {
    local_d0 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    local_d0 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    local_d0 = 1;
    FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
    local_d0 = 1;
LAB_004b2858:
    FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
    local_d0 = 1;
    FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
    local_d0 = 1;
LAB_004b2932:
    FUN_0047f22c(*(int *)((int)this + 0x30) + 0x5c);
  }
  else {
    if (iVar4 == 1) {
      local_d0 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      local_d0 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      local_d0 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      local_d0 = 0;
      goto LAB_004b2858;
    }
    if (iVar4 == 2) {
      local_d0 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      local_d0 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
      local_d0 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x24) + 0x5c);
      local_d0 = 1;
      FUN_0047f22c(*(int *)((int)this + 0x28) + 0x5c);
      local_d0 = 0;
      FUN_0047f22c(*(int *)((int)this + 0x2c) + 0x5c);
      local_d0 = 0;
      goto LAB_004b2932;
    }
  }
  local_c4 = (int *)((int)this + 0x220);
  FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                  *(int *)(*(int *)((int)this + 0x234) * 0x14 + 0x10 + *local_c4) *
                                  4) + 4));
  FUN_00570730(extraout_ECX,local_50,"Racelab_%s");
  FUN_00548270(local_50);
  local_c5 = *(int *)(*(int *)((int)this + 0x34) + 0x130) == 0;
  local_d0 = 0;
  FUN_0040c61c((int *)&local_d0);
  local_d0 = (uint)(local_c5 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x34) + 0x5c);
  local_d0 = 1;
  FUN_0047f22c(*(int *)((int)this + 0x38) + 0x5c);
  FUN_00564960();
  FUN_0040c974(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                  *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                   *(int *)(*(int *)((int)this + 0x234) * 0x14 +
                                                            0x10 + *local_c4) * 4) + 0x20) * 4) + 4)
              );
  FUN_00570730(extraout_ECX_00,local_50,"racelab_flag_%s");
  FUN_00548270(local_50);
  local_c5 = *(int *)(*(int *)((int)this + 0x58) + 0x130) == 0;
  local_d0 = 0;
  FUN_0040c61c((int *)&local_d0);
  local_d0 = (uint)(local_c5 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x58) + 0x5c);
  puVar2 = local_cc;
  if (local_bc == 1) {
    if (0 < *(int *)((int)this + 0x218)) {
      iVar4 = *(int *)((int)this + 0x218) + -1;
LAB_004b2ed6:
      *(int *)((int)this + 0x218) = iVar4;
      FUN_005520a0(0,0);
    }
  }
  else {
    if (local_bc != 2) {
      if (local_bc == 3) {
        if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) == 0) {
          if ((*(int *)((int)this + 0x218) != 1) || (*(int *)((int)this + 0x234) < 1))
          goto LAB_004b2f5d;
          *(int *)((int)this + 0x234) = *(int *)((int)this + 0x234) + -1;
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          iVar4 = *(int *)((int)this + 0x220);
          pcVar6 = *(char **)(*(int *)((int)this + 0x234) * 0x14 + iVar4);
        }
        else {
          iVar4 = FUN_00555d30();
          if ((*(int *)((int)this + 0x218) == 0) &&
             ((int)*(float *)(iVar4 + 0x10c) == *(int *)((int)this + 0x214))) goto LAB_004b2f5d;
          *(int *)((int)this + 0x214) = (int)*(float *)(iVar4 + 0x10c);
          iVar4 = local_cc[5];
          FUN_004a99a3();
          FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar4);
          *(undefined4 *)((int)this + 0x234) = 0;
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          pcVar6 = (char *)**(undefined4 **)((int)this + 0x220);
          iVar4 = extraout_ECX_06;
        }
        pcVar6 = FUN_004af210(iVar4,pcVar6);
        FUN_00570060(local_70,pcVar6);
        uVar7 = extraout_ECX_07;
LAB_004b2e7d:
        FUN_00570730(uVar7,local_90,"Flyer_%s_Eng");
        pcVar6 = local_90;
      }
      else {
        if (local_bc != 4) {
          if (local_bc == 5) {
            local_cc[2] = 1;
            local_d0 = *(int *)(*(int *)((int)this + 0x10) + 0x1c4) + 1;
            local_cc = (undefined4 *)(float)(int)local_d0;
            if ((int)local_d0 < 0) {
              local_cc = (undefined4 *)((float)local_cc + 4.2949673e+09);
            }
            iVar4 = FUN_004a99a3();
            *(undefined4 **)(iVar4 + 0x30) = local_cc;
            iVar4 = *local_c4;
            *(undefined4 *)((int)this + 0x230) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c4)
            ;
            puVar2[1] = *(undefined4 *)(*(int *)((int)this + 0x234) * 0x14 + 0x10 + iVar4);
            piVar3 = FUN_004a50c3(&local_b8);
            *(undefined4 *)(*piVar3 + 0x18) = 1;
            if (local_b8 != 0) {
              FUN_0056f0d0();
              local_b8 = 0;
            }
            iVar4 = puVar2[6];
            if (iVar4 == 10) {
              FUN_00551ae0(*(int *)(local_c0 + 0xcc),1,"splitscreen_carsel");
            }
            else if (iVar4 == 0xb) {
              FUN_00551ae0(*(int *)(local_c0 + 0xcc),1,"Multi_RivalselDrift_multi");
              piVar3 = FUN_004a50c3(&local_bc);
              *(undefined4 *)(*piVar3 + 0x1c) = 0;
              if (local_bc != 0) {
                FUN_0056f0d0();
                local_bc = 0;
              }
            }
            else {
              FUN_00551ae0(*(int *)(local_c0 + 0xcc),1,"Multi_Rivalsel_multi");
              piVar3 = FUN_004a50c3(&local_d0);
              *(undefined4 *)(*piVar3 + 0x1c) = 0;
              if (local_d0 != 0) {
                FUN_0056f0d0();
                local_d0 = 0;
              }
            }
            FUN_005520a0(0,0);
          }
          else if (local_bc == 0xc) {
            FUN_00551ae0(*(int *)(local_c0 + 0xcc),1,"multi_modesel_multi");
            FUN_005520a0(0,0);
            piVar3 = FUN_004a50c3(&local_b4);
            *(undefined4 *)(*piVar3 + 0x18) = 0;
            if (local_b4 != 0) {
              FUN_0056f0d0();
              local_b4 = 0;
            }
            puVar2 = local_cc;
            FUN_004aeae5();
            puVar2[7] = 0;
          }
          goto LAB_004b2f5d;
        }
        if ((*(ushort *)(*(int *)((int)this + 0xc) + 0x154) & 0x400) != 0) {
          iVar4 = FUN_00555d30();
          if ((*(int *)((int)this + 0x218) == 0) &&
             ((int)*(float *)(iVar4 + 0x10c) == *(int *)((int)this + 0x214))) goto LAB_004b2f5d;
          *(int *)((int)this + 0x214) = (int)*(float *)(iVar4 + 0x10c);
          iVar4 = local_cc[5];
          FUN_004a99a3();
          piVar3 = local_c4;
          FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),iVar4);
          local_c4 = (int *)*piVar3;
          *(undefined4 *)((int)this + 0x234) = 0;
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00409fbe();
          FUN_0044acb6();
          piVar3 = local_c4;
          FUN_004af210(extraout_ECX_01,(char *)*local_c4);
          FUN_004af210(extraout_ECX_02,(char *)*piVar3);
          uVar7 = extraout_ECX_03;
          goto LAB_004b2e7d;
        }
        if ((*(int *)((int)this + 0x218) != 1) ||
           ((local_c4[1] - *local_c4) / 0x14 + -1 <= *(int *)((int)this + 0x234)))
        goto LAB_004b2f5d;
        iVar4 = *local_c4;
        iVar5 = *(int *)((int)this + 0x234) + 1;
        *(int *)((int)this + 0x234) = iVar5;
        local_c4 = *(int **)(iVar5 * 0x14 + iVar4);
        FUN_00408cd6();
        FUN_0040c3a8();
        FUN_00408cd6();
        FUN_00409fbe();
        FUN_0044acb6();
        pcVar6 = FUN_004af210(extraout_ECX_04,(char *)local_c4);
        FUN_00570060(local_90,pcVar6);
        FUN_00570730(extraout_ECX_05,local_70,"Flyer_%s_Eng");
        pcVar6 = local_70;
      }
      FUN_00548270(pcVar6);
      FUN_00408cd6();
      FUN_0044acb6();
      FUN_0040c332((int *)&local_cc);
      goto LAB_004b2f5d;
    }
    if (*(int *)((int)this + 0x218) < 2) {
      iVar4 = *(int *)((int)this + 0x218) + 1;
      goto LAB_004b2ed6;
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
LAB_004b2f5d:
  if (local_b0 != 0) {
    FUN_0056e3b0(local_b0);
  }
  if (local_a0[0] != 0) {
    FUN_0056e3b0(local_a0[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_d4);
  return;
}

