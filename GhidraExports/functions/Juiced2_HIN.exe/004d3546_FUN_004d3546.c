// FUN_004d3546 at 004d3546

undefined4 __thiscall FUN_004d3546(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 0x18) + 100) = uVar1;
  return 1;
}

