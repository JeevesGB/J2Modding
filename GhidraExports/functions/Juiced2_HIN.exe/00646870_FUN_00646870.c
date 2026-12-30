// FUN_00646870 at 00646870

uint __thiscall FUN_00646870(void *this,undefined4 param_1,int param_2)

{
  void *in_EAX;
  void *pvVar1;
  int in_stack_00000018;
  uint in_stack_00000030;
  uint in_stack_00000034;
  
  do {
    while( true ) {
      if ((*(uint *)((int)this + 0x2c) < in_stack_00000034) ||
         ((*(uint *)((int)this + 0x2c) == in_stack_00000034 &&
          (*(uint *)((int)this + 0x28) <= in_stack_00000030)))) break;
      this = (void *)((int)this + 0x40);
    }
    do {
      pvVar1 = in_EAX;
      in_EAX = (void *)((int)pvVar1 + -0x40);
      if (in_stack_00000034 < *(uint *)((int)pvVar1 + -0x14)) break;
    } while ((in_stack_00000034 != *(uint *)((int)pvVar1 + -0x14)) ||
            (*(uint *)((int)pvVar1 + -0x18) < in_stack_00000030));
    if (in_EAX <= this) {
      if (in_stack_00000018 != 0) {
        FUN_0056e3b0(in_stack_00000018);
      }
      if (param_2 != 0) {
        FUN_0056e3b0(param_2);
      }
      return (uint)this;
    }
    FUN_00647360();
    this = (void *)((int)this + 0x40);
  } while( true );
}

