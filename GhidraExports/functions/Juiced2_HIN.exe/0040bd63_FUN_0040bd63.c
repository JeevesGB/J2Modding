// FUN_0040bd63 at 0040bd63

void FUN_0040bd63(int param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  char *pcVar5;
  
  if (*(int *)(in_EAX + 0x30) == 0) {
    return;
  }
  iVar2 = FUN_0040b68c();
  if (iVar2 != 0) {
    return;
  }
  fVar1 = (float)*(int *)(in_EAX + 0x2c);
  if (*(int *)(in_EAX + 0x2c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (*(float *)(DAT_007a08e8 + 0x468) <= fVar1 + 1.0) {
    return;
  }
  if ((((param_1 == 0xf) || (param_1 == 10)) || (param_1 == 0xe)) || (param_1 == 0xb)) {
    FUN_004010f2();
    uVar4 = extraout_ECX;
  }
  else {
    FUN_004010f2();
    uVar4 = 3;
  }
  switch(param_1) {
  case 1:
    pcVar5 = "MC_FinalLap_Car%d_%2.2d";
    break;
  case 2:
    pcVar5 = "MC_Winner_Car%d_%2.2d";
    break;
  case 3:
    pcVar5 = "MC_Eliminated_Car%d_%2.2d";
    break;
  case 4:
    pcVar5 = "MC_ChallengeComplete_%2.2d";
    goto LAB_0040be32;
  case 5:
    pcVar5 = "MC_ChallengeFailed_%2.2d";
    goto LAB_0040be32;
  case 6:
    pcVar5 = "MC_PinkWinner_Car%d_%2.2d";
    break;
  case 7:
    pcVar5 = "MC_NewLapRecord_Car%d_%2.2d";
    break;
  case 8:
    pcVar5 = "MC_BestLap_Car%d_%2.2d";
    break;
  case 9:
    goto switchD_0040bde9_caseD_9;
  case 10:
    pcVar5 = "MC_HeavyContact_%2.2d";
    goto LAB_0040be32;
  case 0xb:
    if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4) +
                0x1c) == 1) {
      return;
    }
    uVar3 = FUN_004010f2();
    uVar4 = 0x14;
    if (uVar3 % 0x14 < 2) {
      FUN_004010f2();
      pcVar5 = "MC_crashpain_%d";
      uVar4 = extraout_ECX_00;
      goto LAB_0040be32;
    }
    if (uVar3 % 0x14 < 0xb) {
      return;
    }
    pcVar5 = "MC_Crash_Car%d_%2.2d";
    break;
  case 0xc:
    pcVar5 = "MC_NitroCrash_Car%d_%2.2d";
    break;
  case 0xd:
    pcVar5 = "MC_NewLeader_Car%d_%2.2d";
    break;
  case 0xe:
    pcVar5 = "MC_CloseRace_%2.2d";
    goto LAB_0040be32;
  case 0xf:
    pcVar5 = "MC_BigLead_%2.2d";
    goto LAB_0040be32;
  case 0x10:
    pcVar5 = "MC_BarrierScrape_Car%d_%2.2d";
    break;
  case 0x11:
    pcVar5 = "MC_LostBodyPart_Car%d_%2.2d";
    break;
  case 0x12:
    pcVar5 = "MC_HitTireWall_Car%d_%2.2d";
    break;
  case 0x13:
    pcVar5 = "MC_ShortCut_Car%d_%2.2d";
    break;
  case 0x14:
    pcVar5 = "MC_PinkComment_%2.2d";
LAB_0040be32:
    FUN_00570730(uVar4,(char *)(in_EAX + 0x58),pcVar5);
    goto switchD_0040bde9_caseD_9;
  case 0x15:
    pcVar5 = "MC_DoingBigDrift_Car%d_%2.2d";
    break;
  case 0x16:
    pcVar5 = "MC_DoingReallyBigDrift_Car%d_%2.2d";
    break;
  case 0x17:
    pcVar5 = "MC_BigDriftBank_Car%d_%2.2d";
    break;
  case 0x18:
    pcVar5 = "MC_BigDriftCrash_Car%d_%2.2d";
    break;
  case 0x19:
    pcVar5 = "MC_WrongWay_Car%d_%2.2d";
    break;
  case 0x1a:
    pcVar5 = "MC_RepeatReallyBigDrift_Car%d_%2.2d";
    break;
  case 0x1b:
    pcVar5 = "MC_Car2nd_Car%d_%2.2d";
    break;
  case 0x1c:
    pcVar5 = "MC_Car3rd_Car%d_%2.2d";
    break;
  case 0x1d:
    FUN_00570730(uVar4,(char *)(in_EAX + 0x58),"MC_LastPlace_Car%d_%2.2d");
    return;
  case 0x1e:
    pcVar5 = "MC_CarOvertake_Car%d_%2.2d";
    break;
  case 0x1f:
    pcVar5 = "MC_CarOvertaken_Car%d_%2.2d";
    break;
  case 0x20:
    pcVar5 = "MC_Spooked_Car%d_%2.2d";
    break;
  case 0x21:
    pcVar5 = "MC_Spooking_Car%d_%2.2d";
    break;
  case 0x22:
    pcVar5 = "MC_AirTime_Car%d_%2.2d";
    break;
  case 0x23:
    pcVar5 = "MC_GreatPowerSlide_Car%d_%2.2d";
    break;
  case 0x24:
    pcVar5 = "MC_NitroLongBlast_Car%d_%2.2d";
    break;
  case 0x25:
    pcVar5 = "MC_Countdown_v3_3";
    goto LAB_0040c020;
  case 0x26:
    pcVar5 = "MC_Countdown_v3_2";
    goto LAB_0040c020;
  case 0x27:
    pcVar5 = "MC_Countdown_v3_1";
    goto LAB_0040c020;
  case 0x28:
    pcVar5 = "MC_Countdown_v3_go";
    goto LAB_0040c020;
  case 0x29:
    pcVar5 = "MC_Rolling";
    goto LAB_0040c020;
  case 0x2a:
    pcVar5 = "MC_Ready";
LAB_0040c020:
    FUN_00570730(uVar4,(char *)(in_EAX + 0x58),pcVar5);
    goto switchD_0040bde9_caseD_9;
  default:
    goto switchD_0040bde9_default;
  }
  FUN_00570730(uVar4,(char *)(in_EAX + 0x58),pcVar5);
switchD_0040bde9_caseD_9:
  FUN_0040b6c7(in_EAX + 0x58);
switchD_0040bde9_default:
  return;
}

