// FUN_00481a1c at 00481a1c

void FUN_00481a1c(int param_1,int param_2)

{
  int *in_EAX;
  
  FUN_00481721(param_1,0,0.1);
  FUN_0042a213();
  *(int *)(param_1 + 0x40) = in_EAX[1];
  *(int *)(param_1 + 0x44) = in_EAX[2];
  *(int *)(param_1 + 0x48) = in_EAX[3];
  *(int *)(param_1 + 0x4c) = in_EAX[4];
  *(int *)(param_1 + 0x50) = in_EAX[5];
  FUN_0068de30(*(int *)(param_1 + 0x1c),in_EAX,param_2);
  return;
}

