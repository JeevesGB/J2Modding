// FUN_00523b85 at 00523b85

undefined4 __thiscall FUN_00523b85(void *this,int *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  uVar2 = FUN_00523351(pcVar1);
  *(uint *)((int)this + 4) = uVar2;
  return 1;
}

