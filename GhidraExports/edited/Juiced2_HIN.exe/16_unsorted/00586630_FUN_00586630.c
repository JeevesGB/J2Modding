// FUN_00586630 at 00586630

void __thiscall FUN_00586630(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)((int)this + 0x28) = 2;
  *(undefined4 *)((int)this + 0x80) = param_1;
  *(undefined4 *)((int)this + 0x84) = param_2;
  *(undefined4 *)((int)this + 0xc) = *in_EAX;
  *(undefined4 *)((int)this + 0x10) = in_EAX[1];
  FUN_00586ad0(in_EAX + 2);
  FUN_00590120();
  return;
}

