// FUN_004348ad at 004348ad

void FUN_004348ad(void)

{
  int iVar1;
  char *pcVar2;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(DAT_007992a8 + 0x18);
  if (*(int *)(DAT_007992a8 + 0x1c) == 0) {
    if ((iVar1 < 3) || (6 < iVar1)) {
      pcVar2 = "SceneResults";
    }
    else {
      pcVar2 = "SceneResultsChallengeLapTime";
    }
  }
  else {
    if (*(int *)(DAT_007992a8 + 0x1c) != 1) goto LAB_00434943;
    if (iVar1 == 8) {
      FUN_00570060(local_4c,"SceneResultsChallengeScore");
    }
    if (iVar1 == 9) {
      FUN_00570060(local_4c,"SceneResultsChallengeScore");
    }
    if (iVar1 == 10) {
      FUN_00570060(local_4c,"SceneResultsTwinDrift");
    }
    if (iVar1 == 0xb) {
      FUN_00570060(local_4c,"SceneResults");
    }
    if (iVar1 != 0xc) goto LAB_00434943;
    pcVar2 = "SceneResults";
  }
  FUN_00570060(local_4c,pcVar2);
LAB_00434943:
  FUN_00551ae0(*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8),1,local_4c);
  FUN_0054fe70(0);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

