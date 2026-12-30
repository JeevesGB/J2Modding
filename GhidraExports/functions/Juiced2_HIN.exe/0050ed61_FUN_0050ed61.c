// FUN_0050ed61 at 0050ed61

void FUN_0050ed61(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  char *pcVar2;
  int unaff_EDI;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0056a1a0("DISCIPLINE",0);
  if (iVar1 == 0) goto LAB_0050eefc;
  FUN_00570730(extraout_ECX,local_4c,"F_Disc");
  iVar1 = *(int *)(unaff_EDI + 0x1c);
  if (iVar1 == 6) {
    pcVar2 = "_Challenge_BeatCar";
LAB_0050ee96:
    FUN_005700f0(local_4c,pcVar2);
  }
  else {
    if (iVar1 == 7) {
      pcVar2 = "_Challenge_BeatDriver";
      goto LAB_0050ee96;
    }
    if (iVar1 == 8) {
      pcVar2 = "_Challenge_Drift_Solo";
      goto LAB_0050ee96;
    }
    if (iVar1 == 9) {
      pcVar2 = "_Challenge_DriftEndurance";
      goto LAB_0050ee96;
    }
    if (iVar1 == 4) {
      pcVar2 = "_Challenge_LapTime";
      goto LAB_0050ee96;
    }
    if (iVar1 == 5) {
      pcVar2 = "_Challenge_PerfectLap";
      goto LAB_0050ee96;
    }
    if (iVar1 == 3) {
      pcVar2 = "_Challenge_Speed";
      goto LAB_0050ee96;
    }
    if (*(int *)(unaff_EDI + 0x20) == 0) {
      FUN_005700f0(local_4c,"_Circuit");
      if (*(int *)(unaff_EDI + 0x1c) == 1) {
        pcVar2 = "_Eliminator";
        goto LAB_0050ee62;
      }
      if (*(int *)(unaff_EDI + 0x1c) == 2) {
        pcVar2 = "_LMS";
        goto LAB_0050ee62;
      }
    }
    else {
      FUN_005700f0(local_4c,"_Drift");
      iVar1 = *(int *)(unaff_EDI + 0x1c);
      if (iVar1 == 0xc) {
        pcVar2 = "_King";
      }
      else if (iVar1 == 0xb) {
        pcVar2 = "_Race";
      }
      else {
        if (iVar1 != 10) goto LAB_0050ee6a;
        pcVar2 = "_Twin";
      }
LAB_0050ee62:
      FUN_005700f0(local_4c,pcVar2);
    }
LAB_0050ee6a:
    if (*(int *)(unaff_EDI + 0x18) == 1) {
      pcVar2 = "_Champ";
      goto LAB_0050ee96;
    }
    if (*(int *)(unaff_EDI + 0x18) == 2) {
      pcVar2 = "_Tournament";
      goto LAB_0050ee96;
    }
    if (*(int *)(unaff_EDI + 0x28) == 2) {
      pcVar2 = "_PinkSlip";
      goto LAB_0050ee96;
    }
    FUN_0050e7b8(local_4c);
  }
  FUN_005700f0(local_4c,"_Eng");
  FUN_00548270(local_4c);
  iVar1 = FUN_0056a1a0("TEXT_BG",0);
  if (iVar1 != 0) {
    iVar1 = FUN_00570020(local_4c);
    FUN_005701c0(local_4c,local_4c,iVar1 + -3);
    FUN_005700f0(local_4c,"TextBG");
    FUN_00548270(local_4c);
  }
LAB_0050eefc:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

