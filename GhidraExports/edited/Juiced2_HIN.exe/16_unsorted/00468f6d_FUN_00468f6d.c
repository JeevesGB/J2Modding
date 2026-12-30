// FUN_00468f6d at 00468f6d

undefined4 __thiscall FUN_00468f6d(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 8) + 8) = uVar1;
  return 1;
}

