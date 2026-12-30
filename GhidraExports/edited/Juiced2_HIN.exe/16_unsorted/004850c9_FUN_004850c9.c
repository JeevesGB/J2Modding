// FUN_004850c9 at 004850c9

undefined4 __thiscall FUN_004850c9(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 4) + 0x84) = uVar1;
  return 1;
}

