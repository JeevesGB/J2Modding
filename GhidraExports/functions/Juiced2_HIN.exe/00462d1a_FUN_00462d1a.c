// FUN_00462d1a at 00462d1a

undefined4 __thiscall FUN_00462d1a(void *this,int param_1)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (((in_EAX == -1) || (this == (void *)0xffffffff)) || (this == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(*(int *)(in_EAX * 0x14 + 0xe0 + param_1) + (int)this * 4);
  }
  return uVar1;
}

