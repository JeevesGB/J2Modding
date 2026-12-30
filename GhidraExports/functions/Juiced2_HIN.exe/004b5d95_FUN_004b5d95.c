// FUN_004b5d95 at 004b5d95

void __thiscall FUN_004b5d95(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar3;
  bool bVar4;
  char *pcVar5;
  undefined1 auStack_a4 [3];
  char local_a1;
  uint local_a0;
  char *local_9c;
  int local_98;
  undefined4 *local_94;
  int local_90;
  int aiStack_80 [4];
  int aiStack_70 [4];
  int aiStack_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_a4;
  local_9c = *(char **)(param_1 + 0x148);
  local_98 = param_1;
  iVar1 = FUN_004a99a3();
  local_94 = FUN_004ac8b5(iVar1);
  FUN_0040c570(*(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + local_94[1] * 4
                                  ) + 4));
  FUN_00570730(extraout_ECX,local_50,"Racelab_%s");
  FUN_00548270(local_50);
  local_a1 = *(int *)(*(int *)((int)this + 0x10) + 0x130) == 0;
  local_a0 = 0;
  FUN_0040c61c((int *)&local_a0);
  local_a0 = (uint)(local_a1 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
  FUN_0040c974(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                  *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                   local_94[1] * 4) + 0x20) * 4) + 4));
  FUN_00570730(extraout_ECX_00,local_50,"racelab_flag_%s");
  FUN_00548270(local_50);
  local_a1 = *(int *)(*(int *)((int)this + 0x14) + 0x130) == 0;
  local_a0 = 0;
  FUN_0040c61c((int *)&local_a0);
  local_a0 = (uint)(local_a1 != '\0');
  FUN_0047f22c(*(int *)((int)this + 0x14) + 0x5c);
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    if (iVar1 == 2) {
      iVar1 = FUN_004a99a3();
      FUN_004ac151(iVar1);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
    }
    else if (local_9c == &DAT_00000005) {
      iVar1 = FUN_00555d30();
      local_9c = (char *)(iVar1 + 0x110);
      FUN_0040c3eb(aiStack_60);
      FUN_005520a0(0,0);
      iVar1 = 5;
      bVar4 = true;
      pcVar5 = "grid";
      pcVar3 = local_9c;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar5 == *pcVar3;
        pcVar5 = pcVar5 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        iVar1 = FUN_004a99a3();
        *(undefined4 *)(iVar1 + 0x2c) = 3;
        iVar1 = FUN_004a99a3();
        *(undefined4 *)(iVar1 + 0x4a0) = 1;
        FUN_00551ae0(*(int *)(local_98 + 0xcc),1,"racelab_grid");
        piVar2 = FUN_004a50c3(&local_a0);
        *(undefined4 *)(*piVar2 + 0x1c) = 2;
        if (local_a0 != 0) {
          FUN_0056f0d0();
          local_a0 = 0;
        }
        iVar1 = FUN_004a99a3();
        *(undefined4 *)(iVar1 + 0x18) = 1;
      }
      else {
        iVar1 = 9;
        bVar4 = true;
        pcVar5 = "location";
        pcVar3 = local_9c;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pcVar5 == *pcVar3;
          pcVar5 = pcVar5 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar4);
        if (bVar4) {
          if ((local_94[6] == 1) || (local_94[6] == 0xc)) {
            iVar1 = FUN_004a99a3();
            pcVar5 = "racelab_track_endurno";
          }
          else {
            iVar1 = FUN_004a99a3();
            pcVar5 = "racelab_track";
          }
          *(undefined4 *)(iVar1 + 0x2c) = 3;
          FUN_00551ae0(*(int *)(local_98 + 0xcc),1,pcVar5);
          iVar1 = FUN_004a99a3();
          *(undefined4 *)(iVar1 + 0x18) = 2;
        }
        else {
          iVar1 = 5;
          bVar4 = true;
          pcVar5 = "race";
          pcVar3 = local_9c;
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar4 = *pcVar5 == *pcVar3;
            pcVar5 = pcVar5 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar4);
          if (bVar4) {
            if ((local_94[10] - local_94[9] & 0xfffffffc) == 0) {
              FUN_0040c3c2(aiStack_80);
              FUN_0040c480(aiStack_80);
              FUN_0040c436(aiStack_70);
              FUN_005513a0(2,aiStack_70,aiStack_80,aiStack_80,(int)this + 0x40,0);
              if (aiStack_70[0] != 0) {
                FUN_0056e3b0(aiStack_70[0]);
              }
              if (aiStack_80[0] != 0) {
                FUN_0056e3b0(aiStack_80[0]);
              }
            }
            else {
              (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
            }
          }
        }
      }
      if (aiStack_60[0] != 0) {
        FUN_0056e3b0(aiStack_60[0]);
      }
    }
    else if (local_9c == (char *)0xc) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_main");
      iVar1 = FUN_004a99a3();
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
  }
  if (local_90 != 0) {
    FUN_0056e3b0(local_90);
  }
  __security_check_cookie(local_c ^ (uint)auStack_a4);
  return;
}

