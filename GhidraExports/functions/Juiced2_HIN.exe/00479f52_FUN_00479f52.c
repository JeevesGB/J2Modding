// FUN_00479f52 at 00479f52

void __thiscall FUN_00479f52(void *this,int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (in_EAX == 0) {
    iVar1 = 0;
  }
  else if (in_EAX == 1) {
    iVar1 = 1;
  }
  else if (in_EAX == 2) {
    iVar1 = 2;
  }
  else {
    iVar1 = 3;
  }
  if (*(int *)((int)this + iVar1 * 4 + 0x1a8) != 0) {
    FUN_0046e5cc(param_1);
  }
  return;
}

