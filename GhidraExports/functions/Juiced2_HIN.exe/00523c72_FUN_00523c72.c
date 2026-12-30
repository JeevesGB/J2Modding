// FUN_00523c72 at 00523c72

undefined4 __thiscall FUN_00523c72(void *this,int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = (**(code **)(*param_1 + 8))();
  piVar2 = (int *)FUN_00522722();
  if (piVar2 != (int *)0x0) {
    FUN_005222bd(&local_8,piVar2,*(int *)((int)this + 8),uVar1,&local_8);
  }
  return 1;
}

