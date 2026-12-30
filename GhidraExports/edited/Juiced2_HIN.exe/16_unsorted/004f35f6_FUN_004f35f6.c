// FUN_004f35f6 at 004f35f6

undefined4 __thiscall FUN_004f35f6(void *this,int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined1 *)(*(int *)(*(int *)((int)this + 4) + 8) + 0x141) = uVar1;
  return 1;
}

