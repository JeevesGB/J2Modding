// FUN_00485094 at 00485094

undefined4 __thiscall FUN_00485094(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 4) + 0x7c) = uVar1;
  return 1;
}

