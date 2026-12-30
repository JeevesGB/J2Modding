// FUN_005862f0 at 005862f0

bool __thiscall FUN_005862f0(void *this,byte param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint in_EAX;
  
  if ((in_EAX < (uint)(*(int *)((int)this + 0x15c) - *(int *)((int)this + 0x158) >> 2)) &&
     (*(int *)(*(int *)((int)this + 0x158) + in_EAX * 4) * 0x1a0 + *(int *)((int)this + 0x148) != 0)
     ) {
    bVar1 = FUN_0058dca0((int)this,param_1,param_2,param_3);
    return bVar1;
  }
  return false;
}

