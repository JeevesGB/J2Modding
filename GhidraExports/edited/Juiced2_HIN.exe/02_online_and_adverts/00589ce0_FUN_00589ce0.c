// FUN_00589ce0 at 00589ce0

void __thiscall FUN_00589ce0(void *this,undefined4 param_1)

{
  undefined4 *in_EAX;
  
  *in_EAX = *(undefined4 *)this;
  in_EAX[1] = *(undefined4 *)((int)this + 4);
  *(undefined8 *)(in_EAX + 2) = *(undefined8 *)((int)this + 0x2c);
  *(undefined8 *)(in_EAX + 4) = *(undefined8 *)((int)this + 0x34);
  *(undefined8 *)(in_EAX + 6) = *(undefined8 *)((int)this + 8);
  *(undefined8 *)(in_EAX + 8) = *(undefined8 *)((int)this + 0x10);
  *(undefined8 *)(in_EAX + 10) = *(undefined8 *)((int)this + 0x18);
  *(undefined8 *)(in_EAX + 0xc) = *(undefined8 *)((int)this + 0x20);
  in_EAX[0xe] = *(undefined4 *)((int)this + 0x28);
  in_EAX[0xf] = 1;
  in_EAX[0x11] = 0;
  *(undefined2 *)(in_EAX + 0x12) = 1000;
  in_EAX[0x13] = param_1;
  return;
}

