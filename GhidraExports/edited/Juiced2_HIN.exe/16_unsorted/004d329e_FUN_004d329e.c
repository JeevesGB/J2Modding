// FUN_004d329e at 004d329e

undefined4 __thiscall FUN_004d329e(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  **(undefined4 **)((int)this + 0x1c) = uVar1;
  return 1;
}

