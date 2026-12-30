// FUN_004adb53 at 004adb53

void __thiscall FUN_004adb53(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar5;
  void *this_00;
  char *pcVar6;
  undefined1 auStack_94 [4];
  uint local_90;
  char local_89;
  int local_88;
  int local_84;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70 [4];
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_94;
  local_84 = *(int *)(param_1 + 0x148);
  local_88 = param_1;
  iVar1 = FUN_00555d30();
  local_74 = iVar1;
  iVar2 = FUN_004a99a3();
  local_80 = FUN_004ac8b5(iVar2);
  if (*(float *)(iVar1 + 0x10c) == -1.0) {
    FUN_0056a230("HIDE",0);
    local_90 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
    FUN_00548270("RaceLab_CreateNewRace");
    local_90 = 0;
    FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
    FUN_00564960();
  }
  else {
    FUN_0056a3d0("HIDE",0);
    uVar5 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
    FUN_004a99a3();
    FUN_0049e3c1(uVar5);
    puVar4 = local_80;
    if (local_80 != (undefined4 *)0x0) {
      FUN_00424736();
      FUN_006bc496();
      FUN_00570730(extraout_ECX,local_50,"%d KM");
      FUN_00564960();
      FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                      puVar4[1] * 4) + 4));
      FUN_00570730(extraout_ECX_00,local_50,"Racelab_%s");
      FUN_00548270(local_50);
      local_89 = *(int *)(*(int *)((int)this + 0x10) + 0x130) == 0;
      local_90 = 0;
      FUN_0040c61c((int *)&local_90);
      local_90 = (uint)(local_89 != '\0');
      FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
      FUN_00564960();
      FUN_00564960();
      FUN_00570730(extraout_ECX_01,local_50,"Laps  %d");
      FUN_00564960();
      FUN_00570730(extraout_ECX_02,local_50,"Cars  %d");
      FUN_00564960();
      FUN_0049db56();
      FUN_005649e0();
      uVar5 = 0;
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
        uVar5 = extraout_ECX_03;
      }
      FUN_00409a44(uVar5,local_50);
      FUN_00564960();
      FUN_0040c436(local_60);
      FUN_005649e0();
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
      if (local_70[0] != 0) {
        FUN_0056e3b0(local_70[0]);
      }
    }
  }
  if (2 < local_84) {
    if (local_84 < 5) {
      iVar1 = FUN_004a99a3();
      puVar4 = FUN_004ac8b5(iVar1);
      if (puVar4[5] == 0) {
        FUN_00564870(*(int *)((int)this + 0x30),-1);
      }
      else {
        FUN_0040c436(local_70);
        FUN_005649e0();
        if (local_70[0] != 0) {
          FUN_0056e3b0(local_70[0]);
        }
      }
    }
    else if (local_84 == 5) {
      FUN_005520a0(0,0);
      if (*(float *)(local_74 + 0x10c) == -1.0) {
        piVar3 = FUN_004a50c3(&local_84);
        *(undefined4 *)(*piVar3 + 0x18) = 1;
        if (local_84 != 0) {
          FUN_0056f0d0();
          local_84 = 0;
        }
        iVar1 = FUN_004a99a3();
        *(undefined4 *)(iVar1 + 0x498) = 1;
        piVar3 = FUN_004a50c3(&local_90);
        *(undefined4 *)(*piVar3 + 0x20) = 0;
        if (local_90 != 0) {
          FUN_0056f0d0();
          local_90 = 0;
        }
        puVar4 = FUN_004ace01();
        pcVar6 = "multi_modesel_multi";
        *puVar4 = 1;
      }
      else {
        piVar3 = FUN_004a50c3(&local_78);
        *(undefined4 *)(*piVar3 + 0x18) = 2;
        if (local_78 != 0) {
          FUN_0056f0d0();
          local_78 = 0;
        }
        puVar4 = FUN_004ace01();
        FUN_0049dbb5(puVar4 + 3,local_80);
        puVar4 = FUN_004ace01();
        FUN_004acfad((int)puVar4);
        piVar3 = FUN_004a50c3(&local_7c);
        *(undefined4 *)(*piVar3 + 0x1c) = 2;
        if (local_7c != 0) {
          FUN_0056f0d0();
          local_7c = 0;
        }
        puVar4 = FUN_004ace01();
        pcVar6 = "multi_grid_multi";
        *puVar4 = 1;
      }
      FUN_00551ae0(*(int *)(local_88 + 0xcc),1,pcVar6);
    }
    else if (local_84 == 0xc) {
      FUN_005520a0(0,0);
      iVar1 = FUN_004a99a3();
      this_00 = (void *)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48));
      if (((uint)this_00 & 0xfffffffc) != 0) {
        iVar1 = FUN_004a99a3();
        this_00 = (void *)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48));
        if (((uint)this_00 & 0xfffffffc) != 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
        }
      }
      FUN_004152a3(this_00,"SplitScreenToMain",1,0,0);
      FUN_00551ae0(*(int *)(local_88 + 0xcc),1,"menu");
      FUN_00555530(0);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

