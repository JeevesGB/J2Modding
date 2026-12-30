// FUN_0043848f at 0043848f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043848f(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *this_00;
  void *this_01;
  void *this_02;
  void *extraout_ECX;
  void *this_03;
  void *extraout_ECX_00;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  char *this_04;
  int local_8c;
  int aiStack_84 [4];
  int aiStack_74 [4];
  int aiStack_64 [4];
  int *piStack_54;
  
  if (*(int *)((int)this + 0x18) != 0) {
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  iVar2 = FUN_0056a1a0("Menu",0);
  local_8c = *(int *)(param_1 + 0x148);
  uVar3 = FUN_004c20eb();
  if (uVar3 == 0xffffffff) {
    iVar4 = FUN_00555830(iVar2,"CustomRace");
    *(undefined4 *)(iVar4 + 8) = 0;
    iVar2 = FUN_00555830(iVar2,"online");
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  else {
    iVar4 = FUN_00555830(iVar2,"CustomRace");
    *(undefined4 *)(iVar4 + 8) = 1;
    iVar2 = FUN_00555830(iVar2,"online");
    *(undefined4 *)(iVar2 + 8) = 1;
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 1) {
    local_8c = 0;
  }
  if (*(int *)((int)this + 0x10) != -1) {
    if (*(int *)((int)this + 0x10) == 1) {
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"CreateOrLoadSave");
    }
    *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  }
  piVar8 = (int *)((int)this + 0x10);
  piStack_54 = (int *)((int)this + 0xc);
  if (*piStack_54 != -1) {
    if (*piStack_54 == 1) {
      DAT_007a0b68 = 1;
      return 1;
    }
    *piStack_54 = -1;
  }
  if (local_8c == 5) {
    iVar2 = FUN_0056a1a0("Menu",0);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = FUN_00555d30();
    if (iVar2 == 0) {
      return 1;
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      return 1;
    }
    if (*(int *)(iVar2 + 8) == 0) {
      return 1;
    }
    bVar1 = false;
    FUN_005520a0(0,0);
    pcVar5 = (char *)(iVar2 + 0x110);
    iVar2 = __stricmp("dnalab",pcVar5);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
      iVar2 = FUN_004a99a3();
      *(undefined4 *)(iVar2 + 4) = 3;
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) =
           *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x5c);
      iVar2 = FUN_004a99a3();
      FUN_004f3ee7((int *)(iVar2 + 0x90),
                   *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8));
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"dnalab_cam1");
      _DAT_0077cbf0 = 1;
      _DAT_0077cbfc = 0;
      iVar2 = FUN_004a99a3();
      *(undefined4 *)(iVar2 + 0x498) = 0;
      FUN_0054fe70(0);
      return 1;
    }
    iVar2 = __stricmp("multiplay",pcVar5);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
      FUN_004152a3((void *)0x0,"MainToSplitScreen",1,0,0);
      *(undefined4 *)(DAT_007a08e8 + 0x428) = 1;
      iVar2 = FUN_004a99a3();
      *(undefined4 *)(iVar2 + 4) = 2;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"splitscreen_cam1");
      _DAT_0077c86c = 1;
      iVar2 = FUN_004a99a3();
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      return 1;
    }
    iVar2 = __stricmp("DebugRace",pcVar5);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_selcar");
      FUN_004152a3(this_00,"MainToSplitScreen",1,0,0);
      DAT_007a093c = 1;
      return 1;
    }
    this_04 = pcVar5;
    iVar2 = __stricmp("DebugReplay",pcVar5);
    if (iVar2 == 0) {
      FUN_004152a3(this_04,"MainToSplitScreen",1,0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_selReplay");
      _DAT_0077c8ac = 1;
      return 1;
    }
    iVar4 = __stricmp("DebugEvent",pcVar5);
    iVar2 = DAT_007a08e8;
    if (iVar4 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
      pcVar5 = "racelab_selcar";
      **(undefined4 **)(iVar2 + 0x3d4) = 1;
      uVar7 = 1;
LAB_00438b84:
      FUN_00551ae0(*(int *)(param_1 + 0xcc),uVar7,pcVar5);
      return 1;
    }
    iVar4 = __stricmp("career",pcVar5);
    iVar2 = DAT_007992bc;
    if (iVar4 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
      FUN_00517369(iVar2);
      iVar2 = FUN_00516b31(-1);
      iVar2 = FUN_0051b07e(iVar2);
      if (iVar2 == 0) {
        FUN_004152a3(this_01,"MainToCareer",1,0,0);
        FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"career_hub",0xd,DAT_0078b7c4);
        FUN_0054fe70(0);
        _DAT_0077fc30 = 1;
        return 1;
      }
      FUN_0051e26d(0);
      FUN_004152a3(this_02,"CameraInSpace",0,0,0);
      FUN_00415364(0.1);
      pcVar5 = "InitiationHub";
      uVar7 = 2;
      goto LAB_00438b84;
    }
    iVar2 = __stricmp("online",pcVar5);
    if (iVar2 == 0) {
      uVar3 = FUN_004c20eb();
      if (uVar3 == 0xffffffff) {
        return 1;
      }
      FUN_00517369(DAT_007992bc);
      iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x50))();
      if (iVar2 != 0) {
        FUN_0040c3eb(aiStack_64);
        FUN_0040c3eb(aiStack_74);
        FUN_0040c436(aiStack_84);
        FUN_005513a0(2,aiStack_84,aiStack_74,aiStack_64,0,0);
        if (aiStack_84[0] != 0) {
          FUN_0056e3b0(aiStack_84[0]);
        }
        if (aiStack_74[0] != 0) {
          FUN_0056e3b0(aiStack_74[0]);
        }
        if (aiStack_64[0] != 0) {
          FUN_0056e3b0(aiStack_64[0]);
        }
        bVar1 = true;
      }
      iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x6c))();
      if (iVar2 == 0) {
        FUN_0040c3eb(aiStack_84);
        FUN_0040c3eb(aiStack_74);
        FUN_0040c436(aiStack_64);
        FUN_005513a0(2,aiStack_64,aiStack_74,aiStack_84,0,0);
        if (aiStack_64[0] != 0) {
          FUN_0056e3b0(aiStack_64[0]);
        }
        if (aiStack_74[0] != 0) {
          FUN_0056e3b0(aiStack_74[0]);
        }
        if (aiStack_84[0] != 0) {
          FUN_0056e3b0(aiStack_84[0]);
        }
        bVar1 = true;
      }
      if (bVar1) {
        return 1;
      }
      iVar2 = FUN_0043814c();
      if (iVar2 != 0) {
        return 1;
      }
      FUN_00438182();
      return 1;
    }
    iVar2 = __stricmp("CustomRace",pcVar5);
    if (iVar2 == 0) {
      uVar3 = FUN_004c20eb();
      if (uVar3 == 0xffffffff) {
        return 1;
      }
      iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x50))();
      if (iVar2 == 0) {
        iVar2 = FUN_0043814c();
        if (iVar2 != 0) {
          return 1;
        }
        FUN_00438220(param_1);
        return 1;
      }
      FUN_0040c3eb(aiStack_84);
      FUN_0040c3eb(aiStack_74);
      FUN_0040c436(aiStack_64);
      uVar7 = 0;
      piVar8 = (int *)0x0;
      uVar6 = 2;
      goto LAB_00438d20;
    }
    iVar2 = __stricmp("guide",pcVar5);
    if (iVar2 == 0) {
      FUN_004c2108();
      Ordinal_5215(0);
      return 1;
    }
    iVar2 = __stricmp("extras",pcVar5);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"extras");
      pcVar5 = "MainToExtras";
      this_03 = extraout_ECX;
LAB_00438b42:
      FUN_004152a3(this_03,pcVar5,1,0,0);
      return 1;
    }
    iVar2 = __stricmp("adhoc",pcVar5);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
      pcVar5 = "adhoc_menu";
      DAT_007a09f4 = 1;
      uVar7 = 1;
      goto LAB_00438b84;
    }
    iVar2 = __stricmp("debug_adhoc_results",pcVar5);
    if (iVar2 == 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SceneResultsAdhoc");
      DAT_007a0954 = 1;
      return 1;
    }
    iVar2 = __stricmp("options",pcVar5);
    if (iVar2 == 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
      pcVar5 = "MainToOptions";
      this_03 = extraout_ECX_00;
      goto LAB_00438b42;
    }
    iVar2 = __stricmp("save",pcVar5);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x4c))();
      if (iVar2 != 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
        return 1;
      }
      pcVar5 = "NewSaveGame";
      uVar7 = 1;
      goto LAB_00438b84;
    }
    iVar2 = __stricmp("quit",pcVar5);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_0040c436(aiStack_84);
    FUN_0040c436(aiStack_74);
    FUN_0040c436(aiStack_64);
    uVar7 = 0;
    piVar8 = piStack_54;
  }
  else {
    if (local_8c != 0xc) {
      return 1;
    }
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x4c))();
    if (iVar2 != 0) {
      *piVar8 = 1;
      return 1;
    }
    FUN_0040c436(aiStack_84);
    FUN_0040c436(aiStack_74);
    FUN_0040c436(aiStack_64);
    uVar7 = 1;
  }
  uVar6 = 4;
LAB_00438d20:
  FUN_005513a0(uVar6,aiStack_64,aiStack_74,aiStack_84,piVar8,uVar7);
  if (aiStack_64[0] != 0) {
    FUN_0056e3b0(aiStack_64[0]);
  }
  if (aiStack_74[0] != 0) {
    FUN_0056e3b0(aiStack_74[0]);
  }
  if (aiStack_84[0] == 0) {
    return 1;
  }
  FUN_0056e3b0(aiStack_84[0]);
  return 1;
}

