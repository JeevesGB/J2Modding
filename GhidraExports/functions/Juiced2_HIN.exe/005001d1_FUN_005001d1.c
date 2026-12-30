// FUN_005001d1 at 005001d1

undefined4 __thiscall FUN_005001d1(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  float fVar6;
  
  iVar4 = *(int *)(param_1 + 0x148);
  FUN_0050046a();
  iVar3 = FUN_0040b489();
  if ((iVar3 == 0) && (iVar3 = FUN_004f98d7("JTV_WelcomeWipe"), iVar3 == 0)) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar3 = FUN_004f98d7("JTV_WelcomeWipe");
  if ((iVar3 != 0) &&
     (fVar6 = *(float *)((int)this + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24),
     *(float *)((int)this + 0x14) = fVar6, fVar6 < 0.0)) {
    FUN_004f98ac("JTV_WelcomeWipe");
  }
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) {
    FUN_00517708(0);
  }
  if (*(int *)((int)this + 0xc) != 0) {
    iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    if (iVar3 == 2) {
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    if (*(int *)((int)this + 0xc) != 0) {
      return 1;
    }
  }
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x30) + 0x10c);
  if ((iVar4 == 5) || (iVar4 = FUN_005004fa(), iVar4 != 0)) {
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  if ((((*(int *)((int)this + 0x18) != 0) || (iVar3 != 0)) &&
      ((piVar2 = *(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28), *(int *)(DAT_007992a8 + 0x14) != 2
       || ((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) == 0)))) &&
     (iVar4 = FUN_0040b489(), iVar4 == 0)) {
    if ((*(int *)((int)this + 0x10) == 0) || (iVar4 = FUN_0041c39c(piVar2), iVar4 != 0)) {
      if ((*(int *)(DAT_007992a8 + 0x14) == 2) &&
         ((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) == 0)) {
        if (*(int *)(DAT_007a0a9c + 8) != 0) {
          FUN_0056b340(*(int *)(param_1 + 0x164),*(int *)(DAT_007a0a9c + 8));
        }
        iVar4 = DAT_007a08e8;
        *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x30) + 0x108) = 1;
        FUN_004167e2(*(int *)(iVar4 + 0x3c8),"VP_CONFIG_FULL");
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Leaderboard_Tournament_8");
      }
      else {
        if ((((*(int *)(DAT_007992a8 + 0x34) == 0) || (*(int *)(DAT_007992a8 + 0x18) == 6)) &&
            (*(int *)(DAT_007992a8 + 0x18) != 8)) && (*(int *)(DAT_007a08e8 + 0x418) != 0)) {
          FUN_004f98ac("JTV_WelcomeWipe");
          DAT_0077fd8c = 0;
          iVar4 = 2;
          pcVar5 = "ScenePreviewGrid";
        }
        else {
          FUN_0041c36f(DAT_007a08e8,0);
          FUN_0041af5e();
          iVar4 = 6;
          pcVar5 = "none";
        }
        FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),pcVar5,iVar4,0x3f000000);
      }
    }
    else if ((*(int *)((int)this + 0x18) != 0) && (iVar4 = FUN_0056a1a0("MESSAGE",0), iVar4 != 0)) {
      FUN_0047f22c(iVar4 + 0x5c);
      FUN_00564870(iVar4,-1);
    }
  }
  return 1;
}

