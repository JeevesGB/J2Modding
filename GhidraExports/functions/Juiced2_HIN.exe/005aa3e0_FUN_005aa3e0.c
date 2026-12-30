// FUN_005aa3e0 at 005aa3e0

undefined4 __thiscall FUN_005aa3e0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x170) = uVar1;
  return 1;
}

