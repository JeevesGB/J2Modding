// FUN_00434971 at 00434971

void FUN_00434971(int param_1)

{
  int *in_EAX;
  char *pcVar1;
  undefined **ppuVar2;
  
  if (param_1 == 0) {
    if (*(int *)(DAT_007a08e8 + 0x3ac) != 0) {
      ppuVar2 = &PTR_vftable_007790f8;
      pcVar1 = "attract";
      goto LAB_004349a0;
    }
LAB_004349c8:
    if (*(int *)(DAT_007992a8 + 0x1c) == 0) {
      if (3 < *(int *)(DAT_007992a8 + 0x18) - 3U) {
LAB_004349fa:
        FUN_00449041();
        return;
      }
    }
    else {
      if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
        return;
      }
      if (*(int *)(DAT_007992a8 + 0x18) == 10) {
        ppuVar2 = &PTR_vftable_0077ae9c;
        pcVar1 = "SceneResultsTwinDrift";
        goto LAB_00434a0b;
      }
      if (*(int *)(DAT_007992a8 + 0x18) - 0xbU < 2) goto LAB_004349fa;
    }
    FUN_0044a108();
  }
  else {
    ppuVar2 = &PTR_vftable_007790c0;
    pcVar1 = "replayWindow";
LAB_004349a0:
    FUN_00552b00((int)in_EAX,pcVar1,ppuVar2);
    FUN_005516a0(in_EAX,pcVar1);
    if (param_1 == 0) goto LAB_004349c8;
    FUN_0044740b();
    ppuVar2 = &PTR_vftable_0077aeb8;
    pcVar1 = "SceneResultsGoals";
LAB_00434a0b:
    FUN_00552b00((int)in_EAX,pcVar1,ppuVar2);
    FUN_005516a0(in_EAX,pcVar1);
  }
  return;
}

