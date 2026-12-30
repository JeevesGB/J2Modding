// FUN_004c1da1 at 004c1da1

undefined4 __thiscall FUN_004c1da1(void *this,void *param_1)

{
  undefined4 *in_EAX;
  
  if ((param_1 == (void *)0x0) || (this == (void *)0x0)) {
    *in_EAX = 0;
  }
  else {
    *in_EAX = this;
    _memcpy(in_EAX + 1,param_1,(size_t)this);
  }
  return 1;
}

