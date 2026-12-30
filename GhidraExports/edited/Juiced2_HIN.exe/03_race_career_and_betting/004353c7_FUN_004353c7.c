// FUN_004353c7 at 004353c7

void FUN_004353c7(int param_1)

{
  int iVar1;
  int *unaff_ESI;
  char *pcVar2;
  undefined **ppuVar3;
  
  if (param_1 == 0) {
    if (*(int *)(DAT_007992a8 + 0x1c) == 0) {
      FUN_00552b00((int)unaff_ESI,"HIN_Spooked_Fade",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Spooked_Fade");
      FUN_00552b00((int)unaff_ESI,"JX_CountDown",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"JX_CountDown");
      FUN_00552b00((int)unaff_ESI,"HIN_NewBestTime",&PTR_vftable_00779388);
      FUN_005516a0(unaff_ESI,"HIN_NewBestTime");
      FUN_00552b00((int)unaff_ESI,"HIN_SplitTime",&PTR_vftable_00779378);
      FUN_005516a0(unaff_ESI,"HIN_SplitTime");
      FUN_00552b00((int)unaff_ESI,"HIN_LapComplete",&PTR_vftable_00779388);
      FUN_005516a0(unaff_ESI,"HIN_LapComplete");
    }
    if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
      FUN_00552b00((int)unaff_ESI,"HIN_RollingStart_Fade",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_RollingStart_Fade");
      FUN_00552b00((int)unaff_ESI,"HIN_Ready_Fade",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Ready_Fade");
      FUN_00552b00((int)unaff_ESI,"HIN_Go_Fade",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Go_Fade");
      FUN_00552b00((int)unaff_ESI,"HIN_Impact_Fade",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Impact_Fade");
      FUN_00552b00((int)unaff_ESI,"HIN_ChainDrift",&PTR_vftable_00779368);
      FUN_005516a0(unaff_ESI,"HIN_ChainDrift");
    }
    if (*(int *)(DAT_007992a8 + 0x24) == 2) {
      FUN_00552b00((int)unaff_ESI,"HIN_PinkSlip_Lost",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_PinkSlip_Lost");
      FUN_00552b00((int)unaff_ESI,"HIN_PinkSlip_Won",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_PinkSlip_Won");
    }
    iVar1 = FUN_00516b31(-1);
    if (*(int *)(iVar1 + 0x960) == 0) {
      FUN_00552b00((int)unaff_ESI,"HIN_RaceWinnings_Fade",&PTR_vftable_00779350);
      FUN_005516a0(unaff_ESI,"HIN_RaceWinnings_Fade");
      FUN_00552b00((int)unaff_ESI,"HIN_Bet_Won",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Bet_Won");
      pcVar2 = "HIN_Bet_Lost";
    }
    else {
      FUN_00552b00((int)unaff_ESI,"HIN_SpecBet_Lost",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_SpecBet_Lost");
      pcVar2 = "HIN_SpecBet_Profit";
    }
    FUN_00552b00((int)unaff_ESI,pcVar2,&PTR_vftable_007791c8);
    FUN_005516a0(unaff_ESI,pcVar2);
    iVar1 = *(int *)(DAT_007992a8 + 0x18);
    if ((((iVar1 == 8) || (iVar1 == 9)) || (iVar1 == 3)) ||
       (((iVar1 == 4 || (iVar1 == 5)) || ((iVar1 == 6 || (iVar1 == 7)))))) {
      FUN_00552b00((int)unaff_ESI,"HIN_Challenge_Failed",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Challenge_Failed");
      FUN_00552b00((int)unaff_ESI,"HIN_Challenge_Complete",&PTR_vftable_007791c8);
      FUN_005516a0(unaff_ESI,"HIN_Challenge_Complete");
    }
    iVar1 = *(int *)(DAT_007992a8 + 0x18);
    if ((((iVar1 != 0xb) && (iVar1 != 9)) &&
        ((iVar1 != 0x10 &&
         ((((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 4)) && ((iVar1 != 3 && (iVar1 != 8)))))))) &&
       ((iVar1 != 0xf && (iVar1 != 5)))) {
      return;
    }
    ppuVar3 = &PTR_vftable_007791c8;
    pcVar2 = "HIN_Eliminated_Fade";
  }
  else {
    FUN_00552b00((int)unaff_ESI,"blank_FadeLayer",0);
    FUN_005516a0(unaff_ESI,"blank_FadeLayer");
    FUN_00552b00((int)unaff_ESI,"blank_GoalFadeLayer",0);
    FUN_005516a0(unaff_ESI,"blank_GoalFadeLayer");
    FUN_00552b00((int)unaff_ESI,"HIN_MainLogo",&PTR_vftable_0077935c);
    FUN_005516a0(unaff_ESI,"HIN_MainLogo");
    FUN_00552b00((int)unaff_ESI,"JTV",&PTR_vftable_007791bc);
    FUN_005516a0(unaff_ESI,"JTV");
    FUN_00552b00((int)unaff_ESI,"HIN_FADE01",&PTR_vftable_007791c8);
    FUN_005516a0(unaff_ESI,"HIN_FADE01");
    FUN_00552b00((int)unaff_ESI,"HIN_WelcomeWipe",&PTR_vftable_007791fc);
    FUN_005516a0(unaff_ESI,"HIN_WelcomeWipe");
    FUN_00552b00((int)unaff_ESI,"HIN_RaceWinner_Fade",&PTR_vftable_007791c8);
    FUN_005516a0(unaff_ESI,"HIN_RaceWinner_Fade");
    FUN_00552b00((int)unaff_ESI,"HIN_RaceOver_Fade",&PTR_vftable_007791c8);
    FUN_005516a0(unaff_ESI,"HIN_RaceOver_Fade");
    FUN_00552b00((int)unaff_ESI,"HIN_FinalLap",&PTR_vftable_00779388);
    FUN_005516a0(unaff_ESI,"HIN_FinalLap");
    FUN_00552b00((int)unaff_ESI,"HIN_PerfectLap",&PTR_vftable_00779388);
    FUN_005516a0(unaff_ESI,"HIN_PerfectLap");
    FUN_00552b00((int)unaff_ESI,"HIN_GoalComp",&PTR_vftable_007791e0);
    FUN_005516a0(unaff_ESI,"HIN_GoalComp");
    FUN_00552b00((int)unaff_ESI,"HIN_HUD_GoalComp",&PTR_vftable_007791e0);
    FUN_005516a0(unaff_ESI,"HIN_HUD_GoalComp");
    FUN_00552b00((int)unaff_ESI,"HIN_DNA_StyleChange",&PTR_vftable_00779228);
    FUN_005516a0(unaff_ESI,"HIN_DNA_StyleChange");
    FUN_00552b00((int)unaff_ESI,"HIN_DNA_Achieved",&PTR_vftable_00779248);
    FUN_005516a0(unaff_ESI,"HIN_DNA_Achieved");
    FUN_00552b00((int)unaff_ESI,"JX_Podium_3rd",&PTR_vftable_007791bc);
    FUN_005516a0(unaff_ESI,"JX_Podium_3rd");
    FUN_00552b00((int)unaff_ESI,"JX_Podium_2nd",&PTR_vftable_007791bc);
    FUN_005516a0(unaff_ESI,"JX_Podium_2nd");
    ppuVar3 = &PTR_vftable_007791bc;
    pcVar2 = "JX_Podium_1st";
  }
  FUN_00552b00((int)unaff_ESI,pcVar2,ppuVar3);
  FUN_005516a0(unaff_ESI,pcVar2);
  return;
}

