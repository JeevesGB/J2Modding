// FUN_004ae375 at 004ae375

undefined4 __thiscall FUN_004ae375(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  iVar5 = *(int *)(param_1 + 0x148);
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar1 == 1) {
    iVar5 = 0;
  }
  puVar2 = FUN_004ace01();
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    if (iVar1 == 2) {
      iVar1 = FUN_004a99a3();
      FUN_004ac151(iVar1);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
    }
    if (iVar5 == 5) {
      iVar5 = FUN_00555d30();
      pcVar3 = (char *)(iVar5 + 0x110);
      FUN_0040c3eb(aiStack_18);
      FUN_005520a0(0,0);
      iVar5 = 5;
      bVar7 = true;
      pcVar4 = "grid";
      pcVar6 = pcVar3;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar7 = *pcVar4 == *pcVar6;
        pcVar4 = pcVar4 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Multi_grid_multi");
        iVar5 = FUN_004a99a3();
        *(undefined4 *)(iVar5 + 0x18) = 1;
      }
      else {
        iVar5 = 6;
        bVar7 = true;
        pcVar4 = "track";
        pcVar6 = pcVar3;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar7 = *pcVar4 == *pcVar6;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_track_multi");
          iVar5 = FUN_004a99a3();
          *(undefined4 *)(iVar5 + 0x18) = 2;
        }
        else {
          iVar5 = 5;
          bVar7 = true;
          pcVar4 = "race";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar7 = *pcVar4 == *pcVar3;
            pcVar4 = pcVar4 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar7);
          if (bVar7) {
            if ((puVar2[0xd] - puVar2[0xc] & 0xfffffffc) == 0) {
              FUN_0040c3c2(aiStack_38);
              FUN_00444caf(aiStack_38);
              FUN_0040c436(aiStack_28);
              FUN_005513a0(2,aiStack_28,aiStack_38,aiStack_38,(int)this + 0x3c,0);
              if (aiStack_28[0] != 0) {
                FUN_0056e3b0(aiStack_28[0]);
              }
              if (aiStack_38[0] != 0) {
                FUN_0056e3b0(aiStack_38[0]);
              }
            }
            else {
              (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
            }
          }
        }
      }
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
    }
    else if (iVar5 == 0xc) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"multi_main_multi");
      iVar5 = FUN_004a99a3();
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
  }
  return 1;
}

