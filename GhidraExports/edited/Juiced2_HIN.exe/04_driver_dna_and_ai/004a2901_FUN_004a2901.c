// FUN_004a2901 at 004a2901

void FUN_004a2901(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  iVar1 = FUN_004a99a3();
  puVar2 = FUN_004ac8b5(iVar1);
  if (puVar2[6] == 10) {
    FUN_005520a0(0,0);
    pcVar3 = "racelab_RivalSel";
  }
  else if (puVar2[6] == 9) {
    FUN_005520a0(0,0);
    pcVar3 = "racelab_track_endurno";
  }
  else {
    FUN_005520a0(0,0);
    pcVar3 = "racelab_track";
  }
  FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,pcVar3);
  return;
}

