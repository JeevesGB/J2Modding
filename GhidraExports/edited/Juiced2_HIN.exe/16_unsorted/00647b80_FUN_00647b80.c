// FUN_00647b80 at 00647b80

void __thiscall FUN_00647b80(void *this,int param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = (int)this - param_1 >> 6;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    FUN_0040c480(in_EAX + -0x10);
    FUN_0040c974(*(char **)((int)this + -0x30));
    in_EAX[-8] = *(undefined4 *)((int)this + -0x20);
    in_EAX[-6] = *(undefined4 *)((int)this + -0x18);
    in_EAX[-5] = *(undefined4 *)((int)this + -0x14);
    in_EAX[-4] = *(undefined4 *)((int)this + -0x10);
    in_EAX[-3] = *(undefined4 *)((int)this + -0xc);
    in_EAX[-2] = *(undefined4 *)((int)this + -8);
    this = (void *)((int)this + -0x40);
    in_EAX = in_EAX + -0x10;
  }
  return;
}

