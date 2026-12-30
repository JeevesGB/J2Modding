// FUN_004f5240 at 004f5240

void __thiscall FUN_004f5240(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char local_4c;
  undefined1 local_4b [67];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_4c = '\0';
  _memset(local_4b,0,0x3f);
  if (param_1 == 0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        if (param_4 == 0) goto LAB_004f52c9;
        pcVar2 = "SceneResultsGoals";
      }
      else if (*(int *)((int)this + 0x14) == 1) {
        pcVar2 = "Leaderboard_Champ";
      }
      else {
        if (*(int *)((int)this + 0x14) != 2) goto LAB_004f52c9;
        pcVar2 = "Leaderboard_Tournament_8";
      }
    }
    else if (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) == 0) {
      pcVar2 = "SceneResultsBetWinnings";
    }
    else {
      pcVar2 = "SceneResultsDriverBetWinnings";
    }
  }
  else {
    pcVar2 = "SceneResultsRaceWinnings";
  }
  FUN_00570060(&local_4c,pcVar2);
LAB_004f52c9:
  if (local_4c == '\0') {
    FUN_004f545a();
  }
  else {
    pcVar2 = &local_4c;
    uVar3 = 1;
    iVar1 = FUN_00408cd6();
    FUN_00551ae0(iVar1,uVar3,pcVar2);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

