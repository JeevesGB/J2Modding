// FUN_0044c429 at 0044c429

bool __thiscall FUN_0044c429(void *this,int param_1)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX * 0x2d + (int)*(char *)this;
  return (1 << ((byte)uVar1 & 0x1f) & *(uint *)(param_1 + 0x804 + (uVar1 >> 5) * 4)) != 0;
}

