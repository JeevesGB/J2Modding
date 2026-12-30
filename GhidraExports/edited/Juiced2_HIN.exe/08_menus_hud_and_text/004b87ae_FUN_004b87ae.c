// FUN_004b87ae at 004b87ae

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004b87ae(void *this,int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  void *this_00;
  char *pcVar9;
  int local_18;
  int local_10;
  int local_c [2];
  
  iVar5 = *(int *)(param_1 + 0x148);
  iVar3 = FUN_004a99a3();
  if (*(int *)(iVar3 + 4) == 2) {
    puVar4 = FUN_004ace01();
    puVar4 = puVar4 + 3;
  }
  else {
    iVar3 = FUN_004a99a3();
    puVar4 = FUN_004ac8b5(iVar3);
  }
  if (iVar5 == 1) {
    if (puVar4[6] == 10) {
      return 1;
    }
    piVar6 = (int *)((int)this + 0x80);
    if (*piVar6 < 1) {
      *piVar6 = 1;
    }
    else {
      *piVar6 = *piVar6 + -1;
    }
    iVar5 = *piVar6;
  }
  else {
    if (iVar5 != 2) {
      if (iVar5 == 5) {
        FUN_005520a0(0,0);
        puVar4[7] = 8;
        iVar5 = FUN_004a99a3();
        iVar5 = *(int *)(iVar5 + 4);
        iVar3 = FUN_00555d30();
        uVar2 = *(undefined4 *)(iVar3 + 0x10c);
        iVar3 = FUN_004a99a3();
        *(undefined4 *)(iVar3 + 0x34) = uVar2;
        *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c4);
        local_18 = 0;
        if (puVar4[6] == 10) {
          *(undefined4 *)((int)this + 0x8c) = 0;
        }
        else {
          iVar3 = FUN_00555d30();
          local_18 = (int)*(float *)(iVar3 + 0x10c);
          *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
        }
        iVar3 = puVar4[6];
        if (((iVar3 == 9) || (iVar3 == 8)) || (iVar3 == 10)) {
          piVar6 = *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
          FUN_004ace01();
          FUN_004acf64(piVar6,0,1);
          if (puVar4[6] == 10) {
            FUN_004a99a3();
            piVar6 = (int *)FUN_004ab862();
            FUN_004ace01();
            FUN_004acf64(piVar6,1,2);
            FUN_004a99a3();
            puVar7 = (undefined4 *)FUN_004ab7da();
            FUN_0046ad64(this_00,*(undefined4 **)(*(int *)(puVar4[9] + 4) + 0x54),puVar7);
          }
        }
        else if (iVar5 != 2) {
          FUN_004aeae5();
          piVar6 = *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
          FUN_004ace01();
          FUN_004acf64(piVar6,0,1);
          *(undefined4 *)(*(int *)puVar4[9] + 4) = 0;
          *(undefined4 *)(*(int *)puVar4[9] + 8) = 0;
          FUN_004a99a3();
          FUN_004ac8fa((int)puVar4,local_18);
        }
        iVar3 = (int)(puVar4[10] - puVar4[9]) >> 2;
        if (puVar4[6] == 10) {
          iVar3 = 0;
        }
        else if (iVar3 == 8) {
          iVar3 = 7;
        }
        iVar8 = FUN_004a99a3();
        *(undefined4 *)(iVar8 + 0x18) = 0;
        if (iVar5 == 2) {
          if (puVar4[6] == 0xb) {
            FUN_004aeae5();
            piVar6 = *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
            FUN_004ace01();
            FUN_004acf64(piVar6,0,1);
            *(undefined4 *)(*(int *)puVar4[9] + 4) = 0;
            *(undefined4 *)(*(int *)puVar4[9] + 8) = 0;
            FUN_004a99a3();
            FUN_004ac8fa((int)puVar4,local_18);
          }
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"splitscreen_carsel");
          return 1;
        }
        iVar5 = puVar4[6];
        if (((iVar5 != 10) && (iVar5 != 8)) && (iVar5 != 9)) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_grid");
          FUN_004a8b2b();
          FUN_004b9def(iVar3,0);
          return 1;
        }
        _DAT_0077c468 = *(undefined4 *)puVar4[9];
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_carcontest_sel");
        piVar6 = FUN_004a50c3(local_c);
        *(undefined4 *)(*piVar6 + 0x1c) = 0;
        local_10 = local_c[0];
      }
      else {
        if (iVar5 != 0xc) {
          return 1;
        }
        FUN_005520a0(0,0);
        iVar5 = FUN_004a99a3();
        if (*(int *)(iVar5 + 4) == 2) {
          pcVar9 = "Multi_track_multi";
        }
        else if (puVar4[6] == 0xc) {
          pcVar9 = "racelab_trackTimer";
        }
        else {
          pcVar9 = "racelab_track";
        }
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar9);
        *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
        *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c4);
        iVar5 = FUN_00555d30();
        puVar4[7] = (int)*(float *)(iVar5 + 0x10c);
        piVar6 = FUN_004a50c3(&local_10);
        *(undefined4 *)(*piVar6 + 0x20) = 0;
      }
      if (local_10 == 0) {
        return 1;
      }
      FUN_0056f0d0();
      return 1;
    }
    if (puVar4[6] == 10) {
      return 1;
    }
    if (*(int *)((int)this + 0x80) < *(int *)((int)this + 0x84) + -1) {
      *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + 1;
    }
    else {
      *(undefined4 *)((int)this + 0x80) = 0;
    }
    iVar5 = *(int *)((int)this + 0x80);
  }
  if (iVar5 == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
  }
  else {
    if (iVar5 != 1) {
      return 1;
    }
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
  }
  FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
  return 1;
}

