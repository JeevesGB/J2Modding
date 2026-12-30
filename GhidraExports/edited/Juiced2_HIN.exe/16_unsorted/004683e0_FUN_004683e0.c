// FUN_004683e0 at 004683e0

int __thiscall FUN_004683e0(void *this,int param_1)

{
  int in_EAX;
  
  if (*(int *)(param_1 + 0x4260 + in_EAX * 4) <= (int)this) {
    this = (void *)0x0;
  }
  return (in_EAX * 200 + 0x6c + (int)this) * 0x18 + param_1;
}

