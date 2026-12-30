// FUN_00451daf at 00451daf

undefined4 __thiscall FUN_00451daf(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  void *local_8;
  
  local_8 = this;
  FUN_0044eaee(*(int **)(DAT_007a08e8 + 0x5c));
  FUN_0056b720(param_1);
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&local_8,0xc,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  if (*(int *)((int)this + 0x14) == 0) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&local_8,1,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  if (*(int *)((int)this + 0x1c) == 0) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&local_8,0x11,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  local_8 = (void *)0x0;
  FUN_0042a213();
  if (*(int *)((int)this + 0x20) == 0) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&local_8,6,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
      local_8 = (void *)0x0;
    }
  }
  if ((*(int *)((int)this + 0x24) == 0) && ('\x01' < *(char *)(DAT_007992a8 + 0x20))) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&local_8,0xd,param_1,(int)this + 0xc);
    FUN_0042a213();
    if (local_8 != (void *)0x0) {
      FUN_0056f0d0();
    }
  }
  else {
    FUN_0056a230("TACTICS",0);
  }
  iVar1 = param_1;
  FUN_0056a230("RACE_ORDER",0);
  if (*(int *)((int)this + 0x28) == 0) {
    piVar2 = (int *)FUN_0044e440();
    (**(code **)(*piVar2 + 4))(&param_1,2,iVar1,(int)this + 0xc);
    FUN_0042a213();
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
  }
  return 1;
}

