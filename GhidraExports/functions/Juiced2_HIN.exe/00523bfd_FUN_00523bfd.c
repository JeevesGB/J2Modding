// FUN_00523bfd at 00523bfd

undefined4 __thiscall FUN_00523bfd(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  float10 extraout_ST0;
  
  iVar1 = FUN_00522722();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00522039(extraout_ECX);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  }
  (**(code **)(*param_1 + 0xc))();
  if ((uint)(iVar1 - *(int *)((int)this + 0x10)) <= *(uint *)((int)this + 0x14)) {
    param_1 = (int *)0x0;
    piVar2 = (int *)FUN_00522722();
    if (piVar2 != (int *)0x0) {
      FUN_00522064(&param_1,piVar2,*(undefined4 *)((int)this + 8),(float)extraout_ST0,
                   (int *)&param_1);
    }
  }
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  return 1;
}

