// FUN_00601340 at 00601340

void FUN_00601340(void *param_1,void *param_2)

{
  undefined4 in_stack_ffffff10;
  undefined4 in_stack_ffffff14;
  uint in_stack_ffffff18;
  
  if (param_1 != param_2) {
    while (param_1 = (void *)((int)param_1 + 0xdc), param_1 != param_2) {
      FUN_0060b860();
      FUN_00601690(param_1,in_stack_ffffff10,in_stack_ffffff14,in_stack_ffffff18);
    }
  }
  return;
}

