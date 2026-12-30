// FUN_0051046f at 0051046f

undefined4 FUN_0051046f(void)

{
  int iVar1;
  int in_EAX;
  char *pcVar2;
  char *local_18;
  
  FUN_0040c570("Flyer");
  iVar1 = *(int *)(in_EAX + 0x1c);
  if (iVar1 == 3) {
    pcVar2 = "_Chall_Speed";
LAB_00510500:
    FUN_0040c5ba(pcVar2);
  }
  else {
    if (iVar1 == 4) {
      pcVar2 = "_Chall_LapTime";
      goto LAB_00510500;
    }
    if (iVar1 == 5) {
      pcVar2 = "_Chall_PerfectLap";
      goto LAB_00510500;
    }
    if (iVar1 == 7) {
      pcVar2 = "_Chall_BeatDriver";
      goto LAB_00510500;
    }
    if (iVar1 == 6) {
      pcVar2 = "_Chall_BeatCar";
      goto LAB_00510500;
    }
    if (iVar1 == 8) {
      pcVar2 = "_Chall_Drift_Solo";
      goto LAB_00510500;
    }
    if (iVar1 == 9) {
      pcVar2 = "_Chall_DriftEndurance";
      goto LAB_00510500;
    }
    if (iVar1 == 2) {
      pcVar2 = "_Circuit_LMS";
      goto LAB_00510500;
    }
    if (*(int *)(in_EAX + 0x20) == 0) {
      pcVar2 = "_Circuit";
      goto LAB_00510500;
    }
    if (*(int *)(in_EAX + 0x20) == 1) {
      pcVar2 = "_Drift";
      goto LAB_00510500;
    }
  }
  if ((*(int *)(in_EAX + 0x20) == 0) && (*(int *)(in_EAX + 0x1c) == 1)) {
    FUN_0040c5ba("_Eliminator");
  }
  if (*(int *)(in_EAX + 0x20) == 1) {
    iVar1 = *(int *)(in_EAX + 0x1c);
    if (iVar1 == 0xb) {
      pcVar2 = "_Race";
    }
    else if (iVar1 == 0xc) {
      pcVar2 = "_King";
    }
    else {
      if (iVar1 != 10) goto LAB_00510554;
      pcVar2 = "_Twin";
    }
    FUN_0040c5ba(pcVar2);
  }
LAB_00510554:
  if (*(int *)(in_EAX + 0x18) == 1) {
    pcVar2 = "_Champ";
  }
  else if (*(int *)(in_EAX + 0x18) == 2) {
    pcVar2 = "_Tournament";
  }
  else {
    if (*(int *)(in_EAX + 0x28) != 2) goto LAB_00510582;
    pcVar2 = "_PinkSlip";
  }
  FUN_0040c5ba(pcVar2);
LAB_00510582:
  FUN_0040cb25(local_18);
  if (local_18 != (char *)0x0) {
    FUN_0056e3b0((int)local_18);
  }
  return 0;
}

