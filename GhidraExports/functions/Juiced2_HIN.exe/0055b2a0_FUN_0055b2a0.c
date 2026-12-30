// FUN_0055b2a0 at 0055b2a0

undefined4 __thiscall FUN_0055b2a0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 8) + 0x1e8) = uVar1;
  return 1;
}

