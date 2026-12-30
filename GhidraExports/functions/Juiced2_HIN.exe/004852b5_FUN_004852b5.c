// FUN_004852b5 at 004852b5

undefined4 __thiscall FUN_004852b5(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 4) + 0xd8) = uVar1;
  return 1;
}

