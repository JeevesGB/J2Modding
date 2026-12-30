// FUN_00452612 at 00452612

undefined4 __thiscall FUN_00452612(void *this,undefined4 param_1)

{
  int *piVar1;
  void *local_8;
  
  local_8 = this;
  if (*(int *)((int)this + 0x14) == 0) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_8,4,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
      local_8 = (void *)0x0;
    }
  }
  FUN_0051fa5c(*(int *)(DAT_007992bc + 0x68));
  return 1;
}

