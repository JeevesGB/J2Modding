// FUN_004f3634 at 004f3634

undefined4 __thiscall FUN_004f3634(void *this,int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 8) + 0x143) = uVar1;
  return 1;
}

