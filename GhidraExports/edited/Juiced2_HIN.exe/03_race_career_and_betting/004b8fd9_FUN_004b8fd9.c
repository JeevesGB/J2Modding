// FUN_004b8fd9 at 004b8fd9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004b8fd9(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void **ppvVar6;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar3 = *(int *)(param_1 + 0x148);
  iVar1 = FUN_004a99a3();
  if (*(int *)(iVar1 + 4) == 2) {
    puVar2 = FUN_004ace01();
    puVar2 = puVar2 + 3;
  }
  else {
    iVar1 = FUN_004a99a3();
    puVar2 = FUN_004ac8b5(iVar1);
  }
  if (iVar3 == 5) {
    FUN_005520a0(0,0);
    puVar2[7] = 0;
    iVar3 = FUN_004a99a3();
    iVar3 = *(int *)(iVar3 + 4);
    local_40 = iVar3;
    if (puVar2[6] == 10) {
      local_50 = 0;
      *(undefined4 *)((int)this + 0x7c) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
      iVar1 = FUN_00555d30();
      local_50 = (int)*(float *)(iVar1 + 0x10c);
    }
    if (iVar3 != 2) {
      FUN_004aeae5();
      piVar4 = *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
      FUN_004ace01();
      FUN_004acf64(piVar4,0,1);
      *(undefined4 *)(*(int *)puVar2[9] + 4) = 0;
      *(undefined4 *)(*(int *)puVar2[9] + 8) = 0;
      local_14 = 0;
      local_18 = 0;
      local_10 = 0;
      local_34 = 0;
      local_38 = 0;
      local_30 = 0;
      FUN_004a99a3();
      FUN_004ab732();
      iVar3 = FUN_004a99a3();
      FUN_004ab775(iVar3);
      ppvVar6 = &local_28;
      iVar3 = 0;
      local_24 = 0;
      local_28 = (void *)0x0;
      local_20 = 0;
      FUN_004a99a3();
      FUN_004aaae4(ppvVar6);
      if (0 < local_50) {
        local_48 = local_18 - local_38;
        local_54 = 1;
        do {
          piVar4 = (int *)(iVar3 + local_38);
          local_44 = *(undefined4 **)(local_48 + (int)piVar4);
          iVar1 = FUN_004a99a3();
          local_44 = (undefined4 *)(*(int *)(iVar1 + 0x68) + (int)local_44 * 4);
          FUN_004ace01();
          FUN_004acf64((int *)*local_44,local_54,2);
          FUN_0046ad64(local_28,*(undefined4 **)(*(int *)(iVar3 + 4 + puVar2[9]) + 0x54),
                       *(undefined4 **)((int)local_28 + *piVar4 * 4));
          *(int *)(*(int *)(iVar3 + 4 + puVar2[9]) + 4) = local_54;
          *(int *)(*(int *)(iVar3 + 4 + puVar2[9]) + 8) = local_54;
          local_54 = local_54 + 1;
          iVar3 = iVar3 + 4;
          local_50 = local_50 + -1;
        } while (local_50 != 0);
      }
      if (local_28 != (void *)0x0) {
        FUN_0056e3b0((int)local_28);
      }
      if (local_38 != 0) {
        FUN_0056e3b0(local_38);
      }
      if (local_18 != 0) {
        FUN_0056e3b0(local_18);
      }
    }
    iVar3 = FUN_004a99a3();
    *(undefined4 *)(iVar3 + 0x18) = 0;
    if (local_40 == 2) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"splitscreen_carsel");
      return 1;
    }
    if ((puVar2[6] != 10) && (puVar2[6] != 8)) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_grid");
      FUN_004a8b2b();
      FUN_004b9dc0(0,1);
      FUN_004a8b2b();
      FUN_004b9def(0,1);
      return 1;
    }
    _DAT_0077c468 = *(undefined4 *)puVar2[9];
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_carcontest_sel");
    piVar4 = FUN_004a50c3(&local_3c);
    *(undefined4 *)(*piVar4 + 0x1c) = 0;
    local_4c = local_3c;
  }
  else {
    if (iVar3 != 0xc) {
      return 1;
    }
    FUN_005520a0(0,0);
    iVar3 = FUN_004a99a3();
    if (*(int *)(iVar3 + 4) == 2) {
      if (puVar2[6] == 0xc) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Multi_trackTimer_multi");
      }
      if (puVar2[6] == 1) {
        pcVar5 = "Multi_trackEliminator_multi";
      }
      else {
        pcVar5 = "Multi_track_multi";
      }
      iVar3 = *(int *)(param_1 + 0xcc);
    }
    else {
      iVar3 = puVar2[6];
      if (iVar3 == 0xc) {
        pcVar5 = "racelab_trackTimer";
      }
      else if ((iVar3 == 9) || (iVar3 == 1)) {
        pcVar5 = "racelab_track_endurno";
      }
      else {
        pcVar5 = "racelab_track";
      }
      iVar3 = *(int *)(param_1 + 0xcc);
    }
    FUN_00551ae0(iVar3,1,pcVar5);
    *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
    piVar4 = FUN_004a50c3(&local_4c);
    *(undefined4 *)(*piVar4 + 0x20) = 0;
  }
  if (local_4c != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

