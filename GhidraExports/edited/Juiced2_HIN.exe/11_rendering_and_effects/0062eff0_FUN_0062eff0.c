// FUN_0062eff0 at 0062eff0

undefined4 __thiscall FUN_0062eff0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 8) + 0x168) = uVar1;
  return 1;
}

