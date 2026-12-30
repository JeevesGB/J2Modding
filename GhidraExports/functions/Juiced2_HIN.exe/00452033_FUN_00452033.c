// FUN_00452033 at 00452033

undefined4 __thiscall FUN_00452033(void *this,undefined4 param_1)

{
  int *piVar1;
  void *local_8;
  
  local_8 = this;
  FUN_0044eaee(*(int **)(DAT_007a08e8 + 0x5c));
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    FUN_0044eaee(*(int **)(DAT_007a08e8 + 0x60));
  }
  if (*(int *)((int)this + 0x18) == 0) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_8,0xc,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  if (*(int *)((int)this + 0x14) == 0) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_8,0xe,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  if (*(int *)((int)this + 0x1c) == 0) {
    piVar1 = (int *)FUN_0044e440();
    (**(code **)(*piVar1 + 4))(&local_8,2,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  return 1;
}

