// FUN_00452860 at 00452860

undefined4 __thiscall FUN_00452860(void *this,undefined4 param_1)

{
  int *piVar1;
  void *local_8;
  
  if (*(int *)((int)this + 0x14) == 0) {
    local_8 = this;
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_8,8,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  return 1;
}

