// FUN_004951dc at 004951dc

void FUN_004951dc(int param_1)

{
  int in_EAX;
  int *piVar1;
  
  for (piVar1 = *(int **)(in_EAX + 0x130);
      (piVar1 != *(int **)(in_EAX + 0x134) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  FUN_004c09d0((int)(in_EAX + 0x130));
  return;
}

