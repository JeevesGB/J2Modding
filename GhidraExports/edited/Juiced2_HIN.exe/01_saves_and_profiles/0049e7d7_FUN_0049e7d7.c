// FUN_0049e7d7 at 0049e7d7

void __fastcall FUN_0049e7d7(undefined4 param_1,int param_2)

{
  int in_EAX;
  char *pcVar1;
  
  if (*(int *)(param_2 + 0x34) == 0) {
    FUN_005520a0(0,0);
    pcVar1 = "racelab_track";
  }
  else {
    FUN_005520a0(0,0);
    pcVar1 = "HighScoreTable";
  }
  FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,pcVar1);
  return;
}

