// FUN_0047eeb6 at 0047eeb6

undefined4 __thiscall FUN_0047eeb6(void *this,undefined4 param_1)

{
  void *local_8;
  
  if (*(int **)((int)this + 0x1aa0) == (int *)0x0) {
    local_8 = (void *)0x0;
    FUN_0047eeff();
    FUN_0040c61c((int *)&local_8);
  }
  else {
    local_8 = this;
    (**(code **)(**(int **)((int)this + 0x1aa0) + 8))(param_1,4,1);
  }
  return param_1;
}

