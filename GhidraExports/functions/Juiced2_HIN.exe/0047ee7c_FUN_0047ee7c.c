// FUN_0047ee7c at 0047ee7c

undefined4 __thiscall FUN_0047ee7c(void *this,undefined4 param_1)

{
  void *local_8;
  
  if (*(int **)((int)this + 0x1aa0) == (int *)0x0) {
    local_8 = (void *)0x0;
    FUN_0047eeff();
    FUN_0040c61c((int *)&local_8);
  }
  else {
    local_8 = this;
    (**(code **)(**(int **)((int)this + 0x1aa0) + 4))(param_1);
  }
  return param_1;
}

