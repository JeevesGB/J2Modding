// FUN_0043a02e at 0043a02e

void FUN_0043a02e(void)

{
  int *piVar1;
  int in_EAX;
  
  FUN_00439bf1();
  FUN_00444b39();
  FUN_00552b00(*(int *)(in_EAX + 8),"keyboard",&PTR_vftable_007793b0);
  FUN_004d7096();
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"mod_lplate",&PTR_vftable_0077f480);
  FUN_005516a0(piVar1,"mod_lplate");
  FUN_00552b00((int)piVar1,"mod_lplateBG",&PTR_vftable_0077f4f4);
  FUN_005516a0(piVar1,"mod_lplateBG");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"HighScoreTable",&PTR_vftable_0077a988);
  FUN_005516a0(piVar1,"HighScoreTable");
  FUN_00552b00((int)piVar1,"Downloading",&PTR_vftable_0077aaf8);
  FUN_005516a0(piVar1,"Downloading");
  FUN_00552b00((int)piVar1,"Uploading",&PTR_vftable_0077ab04);
  FUN_005516a0(piVar1,"Uploading");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_PlayerList",&PTR_vftable_007805f8);
  FUN_005516a0(piVar1,"Net2_PlayerList");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_SessionList",&PTR_vftable_00780690);
  FUN_005516a0(piVar1,"Net2_SessionList");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_SessionListCustomRace",&PTR_vftable_00780720);
  FUN_005516a0(piVar1,"Net2_SessionListCustomRace");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_GroupLobby",&PTR_vftable_007804d0);
  FUN_005516a0(piVar1,"Net2_GroupLobby");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_GambleClass",&PTR_vftable_007807ac);
  FUN_005516a0(piVar1,"Net2_GambleClass");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_CreateGameSettings",&PTR_vftable_007807b8);
  FUN_005516a0(piVar1,"Net2_CreateGameSettings");
  FUN_00552b00((int)piVar1,"Net2_GoldAccessTypeSettings",&PTR_vftable_007807d0);
  FUN_005516a0(piVar1,"Net2_GoldAccessTypeSettings");
  FUN_00552b00((int)piVar1,"Net2_GoldCreateTypeSettings",&PTR_vftable_007807c4);
  FUN_005516a0(piVar1,"Net2_GoldCreateTypeSettings");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_CreateCustomRace",&PTR_vftable_007807dc);
  FUN_005516a0(piVar1,"Net2_CreateCustomRace");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_CustomRaceHub",&PTR_vftable_00780814);
  FUN_005516a0(piVar1,"Net2_CustomRaceHub");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_CustomRaceSearchSettings",&PTR_vftable_00780834);
  FUN_005516a0(piVar1,"Net2_CustomRaceSearchSettings");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_SelectMatchType",&PTR_vftable_00780854);
  FUN_005516a0(piVar1,"Net2_SelectMatchType");
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"Net2_ListPlaySessionList",&PTR_vftable_00780870);
  FUN_005516a0(piVar1,"Net2_ListPlaySessionList");
  FUN_004403dd();
  FUN_0044156c();
  FUN_0040a515();
  FUN_004357c3();
  piVar1 = *(int **)(in_EAX + 8);
  FUN_00552b00((int)piVar1,"EnterName",&PTR_vftable_00780470);
  FUN_005516a0(piVar1,"EnterName");
  FUN_00550190(*(int *)(in_EAX + 8),"fadeLayer",(int *)"blank_FadeLayer");
  FUN_00439d59();
  FUN_00439e4f();
  if (*(int *)(in_EAX + 0x50) != 3) {
    FUN_00552650(*(int *)(in_EAX + 8));
    *(undefined4 *)(*(int *)(in_EAX + 8) + 0x24c) = 1;
    FUN_0054c440((void *)0x3,*(int *)(in_EAX + 8));
    FUN_004b95cf();
    FUN_004a8b04(*(int **)(in_EAX + 8));
    FUN_004b2f94();
    FUN_004ae59f();
    FUN_004a38a3();
    *(undefined4 *)(*(int *)(in_EAX + 8) + 0x24c) = 0;
    *(undefined4 *)(in_EAX + 0x50) = 3;
  }
  return;
}

