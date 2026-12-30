// FUN_00601af0 at 00601af0

void FUN_00601af0(int param_1,int param_2)

{
  int in_EAX;
  
  FUN_00601a80();
  *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(in_EAX + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  FUN_0060b860();
  FUN_006020f0(param_1,0,(param_2 - param_1) / 0xdc);
  return;
}

