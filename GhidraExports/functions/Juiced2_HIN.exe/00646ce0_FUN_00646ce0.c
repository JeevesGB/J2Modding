// FUN_00646ce0 at 00646ce0

void __thiscall FUN_00646ce0(void *this,undefined4 param_1,int param_2)

{
  void *in_EAX;
  char *in_stack_00000018;
  undefined4 in_stack_00000028;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  int in_stack_ffffffb0;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((in_stack_00000034 < *(uint *)((int)this + 0x2c)) ||
     ((in_stack_00000034 == *(uint *)((int)this + 0x2c) &&
      (in_stack_00000030 <= *(uint *)((int)this + 0x28))))) {
    FUN_0042a38b(&stack0xffffffb0,&param_2);
    FUN_0040c924(local_40);
    local_30 = in_stack_00000028;
    local_1c = in_stack_0000003c;
    local_20 = in_stack_00000038;
    local_18 = in_stack_00000040;
    FUN_00647460(param_1,in_stack_ffffffb0);
  }
  else {
    local_18 = 0x646d07;
    FUN_00647b80(in_EAX,(int)this);
    FUN_0040c480(this);
    local_18 = 0x646d1f;
    FUN_0040c974(in_stack_00000018);
    *(undefined4 *)((int)this + 0x20) = in_stack_00000028;
    *(uint *)((int)this + 0x28) = in_stack_00000030;
    *(uint *)((int)this + 0x2c) = in_stack_00000034;
    *(undefined4 *)((int)this + 0x30) = in_stack_00000038;
    *(undefined4 *)((int)this + 0x34) = in_stack_0000003c;
    *(undefined4 *)((int)this + 0x38) = in_stack_00000040;
  }
  if (in_stack_00000018 != (char *)0x0) {
    FUN_0056e3b0((int)in_stack_00000018);
  }
  if (param_2 != 0) {
    FUN_0056e3b0(param_2);
  }
  return;
}

