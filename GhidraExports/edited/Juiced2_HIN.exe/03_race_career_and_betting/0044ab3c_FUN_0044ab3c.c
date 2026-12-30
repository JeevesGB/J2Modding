// FUN_0044ab3c at 0044ab3c

void FUN_0044ab3c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  iVar2 = param_1;
  iVar3 = FUN_0051e621(*(int *)(DAT_007992bc + 0x50));
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_GoalComplete");
  piVar4 = FUN_0051e352(&param_1);
  FUN_00548490(DAT_007791f0,piVar4);
  FUN_0040c61c(&param_1);
  if (DAT_007791f4 != 0) {
    uVar1 = *(uint *)(*(int *)(iVar2 + 0xc) * 0x34 + 0x20 + *(int *)(iVar3 + 4));
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 0x20) == 0) {
        pcVar5 = "UI_Blank";
      }
      else {
        pcVar5 = "Goal_UnlockBonus_Proto";
      }
    }
    else {
      pcVar5 = "Goal_UnlockBonus_Visual";
    }
    FUN_00548270(pcVar5);
  }
  FUN_00516b31(-1);
  FUN_0051f26e(DAT_007791ec,*(int *)(iVar2 + 0xc) * 0x34 + *(int *)(iVar3 + 4));
  return;
}

