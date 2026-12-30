// FUN_00601930 at 00601930

void FUN_00601930(void *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int in_EAX;
  float in_stack_000000dc;
  undefined4 in_stack_ffffff18;
  undefined4 in_stack_ffffff1c;
  uint in_stack_ffffff20;
  
  if (in_stack_000000dc == *(float *)(in_EAX + 0xd4)) {
    if (param_4 < *(uint *)(in_EAX + 8)) goto LAB_006019a0;
  }
  else if (*(float *)(in_EAX + 0xd4) < in_stack_000000dc) {
LAB_006019a0:
    FUN_00602630(param_1,in_EAX);
    FUN_00601a80();
    *(float *)(in_EAX + 0xd4) = in_stack_000000dc;
    return;
  }
  FUN_0060b860();
  FUN_00601f90(in_stack_ffffff18,in_stack_ffffff1c,in_stack_ffffff20);
  return;
}

