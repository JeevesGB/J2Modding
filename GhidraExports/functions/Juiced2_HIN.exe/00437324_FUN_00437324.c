// FUN_00437324 at 00437324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00437324(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int *extraout_ECX;
  char *pcVar5;
  int aiStack_14 [4];
  
  FUN_0067d780();
  iVar3 = DAT_007a08e8;
  piVar4 = *(int **)(DAT_007a08e8 + 0x410);
  if (2 < piVar4[3]) {
    piVar4[2] = 1;
  }
  iVar1 = *(int *)(iVar3 + 0x70);
  if (((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 8), piVar4 != (int *)0x0)) &&
     (*(int *)(iVar1 + 0x10) != 0)) {
    (**(code **)(*piVar4 + 0x30))(*(int *)(iVar1 + 0x10),0);
    iVar3 = DAT_007a08e8;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    piVar4 = extraout_ECX;
  }
  if (*(int *)(iVar3 + 0x70) != 0) {
    FUN_0040392a(piVar4,0);
  }
  FUN_00436e00(param_1,aiStack_14 + 1,"loader_frontend",0);
  FUN_0040c332(aiStack_14 + 1);
  aiStack_14[1] = 0;
  FUN_0067d190(aiStack_14 + 1);
  FUN_00437068();
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  piVar4 = FUN_00638b50(aiStack_14 + 2);
  FUN_00639400((int *)*piVar4,aiStack_14,"skinned",0,1,3);
  FUN_0040c332(aiStack_14 + 2);
  FUN_0067d190(aiStack_14);
  iVar3 = DAT_007a08e8;
  piVar4 = (int *)0x0;
  if (*(int *)(DAT_007a08e8 + 0x4f0) == 4) {
    *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 0;
    iVar3 = *(int *)(iVar3 + 0x4ec);
    if (((iVar3 < 0) || (iVar3 < 2)) || (iVar3 != 2)) goto LAB_004375e8;
    if (DAT_007a09f4 == 0) {
      piVar4 = FUN_00571db0();
      piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
      if (piVar4 == (int *)0x0) goto LAB_00437615;
      pcVar5 = "career_hub";
    }
    else {
      piVar4 = FUN_00571db0();
      piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
      if (piVar4 == (int *)0x0) goto LAB_00437615;
      pcVar5 = "Net2_CustomRaceHub";
    }
  }
  else {
    if (*(int *)(DAT_007a08e8 + 0x3ac) != 0) {
LAB_00437494:
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 8) == 0) {
        piVar4 = FUN_00571db0();
        piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
        if (piVar4 == (int *)0x0) goto LAB_00437615;
        pcVar5 = "start";
      }
      else {
        piVar4 = FUN_00571db0();
        piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
        if (piVar4 == (int *)0x0) goto LAB_00437615;
        pcVar5 = "HighscoreTable";
      }
      goto LAB_0043760b;
    }
    iVar3 = *(int *)(DAT_007a08e8 + 0x418);
    if (iVar3 == 0) {
      if (DAT_007a09f4 != 0) goto LAB_00437617;
    }
    else {
      if (iVar3 == 1) {
        bVar2 = FUN_004c6e30();
        if (CONCAT31(extraout_var,bVar2) == 0) {
          if (*(int *)(DAT_007992a8 + 0x34) != 0) {
            piVar4 = FUN_00571db0();
            piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
            if (piVar4 == (int *)0x0) goto LAB_004375d6;
            pcVar5 = "mod_tuning_main2";
            goto LAB_004375cc;
          }
          if (**(int **)(DAT_007a08e8 + 0x3d4) == 0) {
            piVar4 = FUN_00571db0();
            piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
            if (piVar4 == (int *)0x0) goto LAB_004375d6;
            pcVar5 = "career_hub";
            goto LAB_004375cc;
          }
          piVar4 = FUN_00571db0();
          piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
          if (piVar4 != (int *)0x0) {
            pcVar5 = "menu";
            goto LAB_004375cc;
          }
LAB_004375d6:
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_00571db0();
          piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
          if (piVar4 == (int *)0x0) goto LAB_004375d6;
          pcVar5 = "Net2_GroupLobby";
LAB_004375cc:
          piVar4 = FUN_0043a311(piVar4,pcVar5,0,0);
        }
        _DAT_0077fc30 = 1;
        goto LAB_00437617;
      }
      if (iVar3 == 2) goto LAB_00437494;
    }
LAB_004375e8:
    piVar4 = FUN_00571db0();
    piVar4 = (int *)FUN_0056e300(0x74,0x10,0,0,piVar4);
    if (piVar4 == (int *)0x0) {
LAB_00437615:
      piVar4 = (int *)0x0;
      goto LAB_00437617;
    }
    pcVar5 = "menu";
  }
LAB_0043760b:
  piVar4 = FUN_0043a311(piVar4,pcVar5,0,0);
LAB_00437617:
  if ((piVar4[1] & 0x40000000U) != 0) {
    FUN_0056f0d0();
  }
  FUN_0054ea50((void *)0x0,*(int *)(param_1 + 0x48));
  piVar4 = (int *)(DAT_007a08e8 + 0x3dc);
  iVar3 = *piVar4;
  *(undefined4 *)(iVar3 + 0xe0) = DAT_0078f290;
  *(undefined4 *)(iVar3 + 0xdc) = 0x3e4ccccd;
  *(undefined4 *)(iVar3 + 0xb0) = 0;
  *(undefined4 *)(*piVar4 + 0xd8) = 0x3f800000;
  FUN_00408582();
  FUN_00414d90(*(int *)(DAT_007a08e8 + 0x3a4));
  FUN_004f8330();
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x1c))(0);
  FUN_0056f0d0();
  FUN_0040c332((int *)&stack0xffffffe8);
  FUN_0040c332(aiStack_14);
  return;
}

