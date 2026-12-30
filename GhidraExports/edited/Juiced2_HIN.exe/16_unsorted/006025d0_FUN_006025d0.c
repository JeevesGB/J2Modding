// FUN_006025d0 at 006025d0

int __thiscall FUN_006025d0(void *this,int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = ((int)this - param_1) / 0xdc;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    FUN_00601a80();
    *(undefined4 *)(in_EAX + -8) = *(undefined4 *)((int)this + -8);
    *(undefined4 *)(in_EAX + -4) = *(undefined4 *)((int)this + -4);
    this = (void *)((int)this + -0xdc);
    in_EAX = in_EAX + -0xdc;
  }
  return in_EAX;
}

