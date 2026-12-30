// FUN_004a21ab at 004a21ab

void FUN_004a21ab(void)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_004a99a3();
  if (*(int *)(iVar1 + 0x49c) == 0) {
    FUN_005520a0(0,0);
    pcVar2 = "racelab_grid";
  }
  else {
    FUN_005520a0(0,0);
    pcVar2 = "racelab_driverSel";
  }
  FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,pcVar2);
  return;
}

