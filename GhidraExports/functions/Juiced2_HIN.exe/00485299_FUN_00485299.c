// FUN_00485299 at 00485299

undefined4 __thiscall FUN_00485299(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 4) + 0xd4) = uVar1;
  return 1;
}

