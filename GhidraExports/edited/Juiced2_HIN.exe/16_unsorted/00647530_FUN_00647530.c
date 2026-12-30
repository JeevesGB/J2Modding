// FUN_00647530 at 00647530

void __thiscall FUN_00647530(void *this,undefined4 *param_1)

{
  undefined4 *in_EAX;
  int in_stack_00000098;
  int in_stack_000000a8;
  
  FUN_00646fe0(in_EAX,param_1);
  FUN_00644840();
  FUN_006478f0((void *)0x0,(void *)(((int)this - (int)param_1) / 0xb0));
  if (in_stack_000000a8 != 0) {
    FUN_0056e3b0(in_stack_000000a8);
  }
  if (in_stack_00000098 != 0) {
    FUN_0056e3b0(in_stack_00000098);
  }
  return;
}

