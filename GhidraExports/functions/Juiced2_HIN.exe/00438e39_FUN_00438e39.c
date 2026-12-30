// FUN_00438e39 at 00438e39

undefined4 FUN_00438e39(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *this;
  void *this_00;
  void *this_01;
  char *pcVar7;
  char *_Str2;
  int local_c;
  
  bVar2 = false;
  iVar3 = FUN_0056a1a0("Menu",0);
  piVar4 = FUN_0056f6d0();
  if ((piVar4 == (int *)0x0) || (piVar4 = FUN_0056f6d0(), piVar4[0x10] == 0)) {
LAB_00438e8c:
    bVar1 = true;
  }
  else {
    bVar2 = true;
    piVar4 = (int *)FUN_004c9916();
    bVar1 = false;
    if (*piVar4 == 0) goto LAB_00438e8c;
  }
  if ((bVar2) && (local_c != 0)) {
    FUN_0056f0d0();
  }
  bVar2 = false;
  iVar3 = FUN_00555830(iVar3,"highscores");
  if (bVar1) {
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 8) = 1;
  }
  iVar3 = *(int *)(param_1 + 0x148);
  if (iVar3 != 5) {
LAB_00439089:
    if (iVar3 != 0xc) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
    FUN_004152a3(this_01,"ExtrasToMain",1,0,0);
    return 1;
  }
  iVar5 = FUN_0056a1a0("Menu",0);
  if (iVar5 == 0) {
    return 1;
  }
  iVar5 = FUN_00555d30();
  if (iVar5 == 0) {
    return 1;
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    return 1;
  }
  if (*(int *)(iVar5 + 8) == 0) {
    return 1;
  }
  FUN_005520a0(0,0);
  _Str2 = (char *)(iVar5 + 0x110);
  iVar6 = __stricmp("done",_Str2);
  if (iVar6 == 0) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
    FUN_004152a3(this,"ExtrasToMain",1,0,0);
  }
  pcVar7 = "cheats";
  iVar6 = __stricmp("cheats",_Str2);
  if (iVar6 == 0) goto LAB_00438f8a;
  iVar6 = __stricmp("highscores",_Str2);
  if (iVar6 != 0) {
    pcVar7 = "credits";
    iVar5 = __stricmp("credits",_Str2);
    if (iVar5 != 0) {
      iVar5 = __stricmp("wire",_Str2);
      if (iVar5 != 0) {
        iVar5 = __stricmp("options",_Str2);
        if (iVar5 != 0) {
          return 1;
        }
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
        FUN_004152a3(this_00,"ExtrasToOptions",1,0,0);
        goto LAB_00439089;
      }
      if (DAT_007a0d4c == 0) {
        pcVar7 = "shit_ad";
      }
      else {
        pcVar7 = "shit_ad_wide";
      }
    }
    goto LAB_00438f8a;
  }
  piVar4 = FUN_0056f6d0();
  if ((piVar4 == (int *)0x0) || (piVar4 = FUN_0056f6d0(), piVar4[0x10] == 0)) {
LAB_00438fd9:
    bVar1 = true;
  }
  else {
    bVar2 = true;
    piVar4 = (int *)FUN_004c9916();
    bVar1 = false;
    if (*piVar4 == 0) goto LAB_00438fd9;
  }
  if ((bVar2) && (iVar5 != 0)) {
    FUN_0056f0d0();
  }
  if (bVar1) {
    return 1;
  }
  pcVar7 = "HighScoreTable";
LAB_00438f8a:
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar7);
  return 1;
}

