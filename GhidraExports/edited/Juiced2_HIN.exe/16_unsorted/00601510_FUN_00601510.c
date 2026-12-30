// FUN_00601510 at 00601510

void FUN_00601510(void *param_1,void *param_2)

{
  undefined4 in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  uint in_stack_ffffff1c;
  
  if (param_1 != param_2) {
    while (param_1 = (void *)((int)param_1 + 0xd8), param_1 != param_2) {
      FUN_0060b860();
      FUN_00601930(param_1,in_stack_ffffff14,in_stack_ffffff18,in_stack_ffffff1c);
    }
  }
  return;
}

