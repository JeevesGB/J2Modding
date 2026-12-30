// FUN_00601db0 at 00601db0

void FUN_00601db0(int param_1,int param_2)

{
  int in_EAX;
  
  FUN_00601a80();
  *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  FUN_0060b860();
  FUN_00602320(param_1,0,(param_2 - param_1) / 0xd8);
  return;
}

