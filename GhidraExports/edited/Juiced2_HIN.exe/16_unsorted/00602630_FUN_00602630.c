// FUN_00602630 at 00602630

int __thiscall FUN_00602630(void *this,int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = ((int)this - param_1) / 0xd8;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    FUN_00601a80();
    *(undefined4 *)(in_EAX + -4) = *(undefined4 *)((int)this + -4);
    this = (void *)((int)this + -0xd8);
    in_EAX = in_EAX + -0xd8;
  }
  return in_EAX;
}

