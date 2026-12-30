// FUN_0043390b at 0043390b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0043390b(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar6;
  undefined4 extraout_ECX_06;
  void *extraout_EDX;
  int iVar7;
  int iVar8;
  undefined1 auStack_3c [4];
  int *local_38;
  int *local_34;
  int *local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_3c;
  iVar7 = 0;
  DAT_007a0934 = DAT_007a0934 + 1;
  param_1[1] = 0x4001;
  *param_1 = CInGameUI::vftable;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_00570730(this,&DAT_007987a0,"InGame %d");
  piVar2 = FUN_00571db0();
  local_30 = (int *)FUN_0056e300(0x2b0,0x10,0,0,piVar2);
  if (local_30 == (int *)0x0) {
    piVar2 = (int *)0x0;
    uVar6 = extraout_ECX;
  }
  else {
    local_34 = (int *)(DAT_007a08e8 + 8);
    piVar2 = FUN_0054c7f0(local_30,(int *)(DAT_007a08e8 + 4),(int *)(DAT_007a08e8 + 0xc),local_34,
                          (int *)(DAT_007a08e8 + 0x24),(int *)(DAT_007a08e8 + 0x14),&DAT_00000005,
                          "race",0,0,1);
    uVar6 = extraout_ECX_00;
  }
  param_1[2] = piVar2;
  piVar2[0x5d] = 0x3f800000;
  if (*(int *)(DAT_007a08e8 + 0x418) == 1) {
    iVar3 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
    uVar6 = 0x34;
    local_34 = (int *)0x0;
    if (0 < (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x34) {
      local_30 = (int *)0x0;
      do {
        local_38 = (int *)((int)local_30 + *(int *)(iVar3 + 4));
        iVar8 = 1;
        iVar4 = FUN_00516b31(-1);
        iVar4 = FUN_00516c3b(extraout_EDX,*(int *)(iVar4 + 0x960),iVar8);
        if (iVar4 != 0) {
          pcVar5 = FUN_0051e38d();
          FUN_00552420(param_1[2],pcVar5);
        }
        uVar6 = 0x34;
        local_34 = (int *)((int)local_34 + 1);
        local_30 = local_30 + 0xd;
      } while ((int)local_34 < (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x34);
    }
  }
  do {
    FUN_00570730(uVar6,local_2c,"GadgetIcons_Stars%d");
    FUN_00552420(param_1[2],local_2c);
    iVar7 = iVar7 + 1;
    uVar6 = extraout_ECX_01;
  } while (iVar7 < 5);
  FUN_00552420(param_1[2],"Icon_BetIsOn");
  iVar7 = 8;
  uVar6 = extraout_ECX_02;
  do {
    FUN_00570730(uVar6,local_2c,"JX_Pos%d");
    FUN_00552420(param_1[2],local_2c);
    FUN_00570730(extraout_ECX_03,local_2c,"HIN_TV_RED_POS_%02d");
    FUN_00552420(param_1[2],local_2c);
    iVar7 = iVar7 + -1;
    uVar6 = extraout_ECX_04;
  } while (iVar7 != 0);
  FUN_00552420(param_1[2],"TRUMP_INSANE_5");
  FUN_00552420(param_1[2],"TRUMP_COOL_4");
  FUN_00552420(param_1[2],"TRUMP_COOL_3");
  FUN_00552420(param_1[2],"TRUMP_COOL_2");
  FUN_00552420(param_1[2],"TRUMP_COOL_1");
  FUN_00552420(param_1[2],"TRUMP_NEUTRAL");
  FUN_00552420(param_1[2],"TRUMP_INSANE_1");
  FUN_00552420(param_1[2],"TRUMP_INSANE_2");
  FUN_00552420(param_1[2],"TRUMP_INSANE_3");
  FUN_00552420(param_1[2],"TRUMP_INSANE_4");
  FUN_00552420(param_1[2],"TRUMP_DOT_INSANE_5");
  FUN_00552420(param_1[2],"TRUMP_DOT_COOL_4");
  FUN_00552420(param_1[2],"TRUMP_DOT_COOL_3");
  FUN_00552420(param_1[2],"TRUMP_DOT_COOL_2");
  FUN_00552420(param_1[2],"TRUMP_DOT_COOL_1");
  FUN_00552420(param_1[2],"TRUMP_DOT_NEUTRAL_1");
  FUN_00552420(param_1[2],"TRUMP_DOT_INSANE_1");
  FUN_00552420(param_1[2],"TRUMP_DOT_INSANE_2");
  FUN_00552420(param_1[2],"TRUMP_DOT_INSANE_3");
  FUN_00552420(param_1[2],"TRUMP_DOT_INSANE_4");
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_2c,"Flyer_%s_Eng");
  FUN_00552420(param_1[2],local_2c);
  FUN_00408cd6();
  FUN_0044acb6();
  iVar7 = 0;
  uVar6 = extraout_ECX_05;
  do {
    iVar7 = iVar7 + 1;
    FUN_00570730(uVar6,local_2c,"Pip_BreakUp_%02d");
    FUN_00552420(param_1[2],local_2c);
    uVar6 = extraout_ECX_06;
  } while (iVar7 < 5);
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"blank",0);
  FUN_005516a0(local_38,"blank");
  if ((_DAT_007df12c & 1) == 0) {
    _DAT_007df12c = _DAT_007df12c | 1;
    _DAT_007df124 = DAT_007940b0;
    _DAT_007df128 = 0x42800000;
  }
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"lplate",0);
  FUN_005516a0(local_38,"lplate");
  piVar2 = FUN_00571db0();
  local_38 = (int *)FUN_0056e300(0x30,0x10,0,0,piVar2);
  if (local_38 == (undefined4 *)0x0) {
    piVar2 = (undefined4 *)0x0;
  }
  else {
    local_38[2] = 1;
    *local_38 = (int)CHudCarCircuitUICallback::vftable;
    FUN_0044b035();
    piVar2 = local_38;
    local_38[5] = 0;
    local_38[6] = 0;
    local_38[7] = 0;
    local_38[8] = 0;
    local_38[9] = 0;
    local_38[10] = 0;
    FUN_0044d568();
  }
  param_1[0xb] = piVar2;
  if (*(int *)(DAT_007992a8 + 0x18) == 2) {
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudRaceLMSUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
    }
    param_1[7] = local_38;
    pcVar5 = "hud_raceLMS";
  }
  else if (*(int *)(DAT_007992a8 + 0x18) - 3U < 3) {
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudModChallengeUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
    }
    param_1[8] = local_38;
    pcVar5 = "hud_laptime";
  }
  else {
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudRaceUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
    }
    param_1[6] = local_38;
    pcVar5 = "hud_race";
  }
  puVar1 = local_38;
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)param_1[2],pcVar5,puVar1);
  FUN_005516a0(local_38,pcVar5);
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"hud_carCircuit",param_1[0xb]);
  FUN_005516a0(local_38,"hud_carCircuit");
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x24,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      piVar2 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudCarDriftUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
      local_38[6] = 0;
      local_38[7] = 0;
      local_38[8] = 0;
      piVar2 = local_38;
    }
    param_1[0xc] = piVar2;
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      piVar2 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudDriftSoloUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
      piVar2 = local_38;
    }
    param_1[0xd] = piVar2;
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      piVar2 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudDriftTwinUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
      piVar2 = local_38;
    }
    param_1[0xe] = piVar2;
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      piVar2 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudDriftRaceUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
      piVar2 = local_38;
    }
    param_1[0xf] = piVar2;
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudDriftKingUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
    }
    param_1[0x10] = local_38;
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_carDrift",param_1[0xc]);
    FUN_005516a0(local_38,"hud_carDrift");
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_driftSolo",param_1[0xd]);
    FUN_005516a0(local_38,"hud_driftSolo");
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_driftTwin",param_1[0xe]);
    FUN_005516a0(local_38,"hud_driftTwin");
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_driftRace",param_1[0xf]);
    FUN_005516a0(local_38,"hud_driftRace");
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_driftKing",param_1[0x10]);
    FUN_005516a0(local_38,"hud_driftKing");
    if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
      local_38 = (int *)param_1[2];
      FUN_00552b00((int)local_38,"hud_driftRace_split",param_1[0xf]);
      FUN_005516a0(local_38,"hud_driftRace_split");
      local_38 = (int *)param_1[2];
      FUN_00552b00((int)local_38,"hud_carDrift_Split",param_1[0xc]);
      FUN_005516a0(local_38,"hud_carDrift_Split");
      local_38 = (int *)param_1[2];
      FUN_00552b00((int)local_38,"hud_DriftKing_Split",param_1[0x10]);
      FUN_005516a0(local_38,"hud_DriftKing_Split");
      local_38 = (int *)param_1[2];
      FUN_00552b00((int)local_38,"hud_driftTwin_Split",param_1[0xe]);
      FUN_005516a0(local_38,"hud_driftTwin_Split");
    }
  }
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x20,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      piVar2 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudSSCarUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
      local_38[6] = 0;
      local_38[7] = 0;
      piVar2 = local_38;
    }
    param_1[10] = piVar2;
    piVar2 = FUN_00571db0();
    local_38 = (int *)FUN_0056e300(0x18,0x10,0,0,piVar2);
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38[2] = 1;
      *local_38 = (int)CHudSSRaceUICallback::vftable;
      FUN_0044b035();
      local_38[5] = 0;
    }
    param_1[9] = local_38;
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_carCircuit_Split",param_1[10]);
    FUN_005516a0(local_38,"hud_carCircuit_Split");
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"hud_race_split",param_1[9]);
    FUN_005516a0(local_38,"hud_race_split");
  }
  FUN_004403dd();
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"hud_pause",&PTR_vftable_00779aa4);
  FUN_005516a0(local_38,"hud_pause");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"closedown",&PTR_vftable_00779194);
  FUN_005516a0(local_38,"closedown");
  FUN_004353c7(1);
  FUN_004353c7(0);
  piVar2 = (int *)param_1[2];
  FUN_00500ea5(piVar2,1);
  FUN_00500ea5(piVar2,0);
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"mod_decal_preset_list_grid",&PTR_vftable_0077f370);
  FUN_005516a0(local_38,"mod_decal_preset_list_grid");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"ScenePreviewGrid",&PTR_vftable_0077fd78);
  FUN_005516a0(local_38,"ScenePreviewGrid");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"SceneDriverBettingHaggle",&PTR_vftable_00780218);
  FUN_005516a0(local_38,"SceneDriverBettingHaggle");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"ScenePodium",&PTR_vftable_00780044);
  FUN_005516a0(local_38,"ScenePodium");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"ScenePinkSlipPodium",&PTR_vftable_00780034);
  FUN_005516a0(local_38,"ScenePinkSlipPodium");
  local_34 = (int *)param_1[2];
  FUN_00552b00((int)local_34,"hud_RealTimeBetting",&PTR_vftable_0077aee8);
  FUN_005516a0(local_34,"hud_RealTimeBetting");
  FUN_00552b00((int)local_34,"hud_RealTimeBettingSlip",&PTR_vftable_0077af68);
  FUN_005516a0(local_34,"hud_RealTimeBettingSlip");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"hud_DriverName_Overlay",&PTR_vftable_0077b088);
  FUN_005516a0(local_38,"hud_DriverName_Overlay");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"ScenePlayerReady",&PTR_vftable_00780a8c);
  FUN_005516a0(local_38,"ScenePlayerReady");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"CarLogBook",&PTR_vftable_00779ac0);
  FUN_005516a0(local_38,"CarLogBook");
  local_34 = (int *)param_1[2];
  FUN_00552b00((int)local_34,"Crew_DNA_Detail",&PTR_vftable_0077fc6c);
  FUN_005516a0(local_34,"Crew_DNA_Detail");
  FUN_00552b00((int)local_34,"Crew_DNA_Detail_Grid",&PTR_vftable_0077fc6c);
  FUN_005516a0(local_34,"Crew_DNA_Detail_Grid");
  FUN_00434971(1);
  FUN_00434971(0);
  FUN_0040a581();
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"Saving",0);
  FUN_005516a0(local_38,"Saving");
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"Net2_QuitEvent",&PTR_vftable_00780860);
  FUN_005516a0(local_38,"Net2_QuitEvent");
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    local_38 = (int *)param_1[2];
    FUN_00552b00((int)local_38,"peer_status_layer",&PTR_vftable_00780aa0);
    FUN_005516a0(local_38,"peer_status_layer");
  }
  local_38 = (int *)param_1[2];
  FUN_00552b00((int)local_38,"Uploading",&PTR_vftable_0077ab04);
  FUN_005516a0(local_38,"Uploading");
  if (param_1[2] != 0) {
    FUN_00552300();
  }
  param_1[4] = 9;
  param_1[5] = 0;
  FUN_00550190(param_1[2],"driverOverlayLayer",(int *)"hud_drivername_overlay");
  FUN_00550190(param_1[2],"HINLogoLayer",(int *)"HIN_MainLogo");
  FUN_00550190(param_1[2],"ReadyUpLayer",(int *)"ScenePlayerReady");
  FUN_00550190(param_1[2],"fadeLayer",(int *)"blank_FadeLayer");
  FUN_00550190(param_1[2],"goalFadeLayer",(int *)"blank_GoalFadeLayer");
  FUN_00550190(param_1[2],"dnaFadeLayer",(int *)"blank_DNAFadeLayer");
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    FUN_00550190(param_1[2],"peerStatusLayer",(int *)"peer_status_layer");
  }
  FUN_00523cda(param_1[2]);
  FUN_00523deb();
  FUN_0054c410();
  FUN_0040c332((int *)&local_30);
  __security_check_cookie(local_c ^ (uint)auStack_3c);
  return;
}

