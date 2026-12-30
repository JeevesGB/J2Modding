// FUN_004178f0 at 004178f0

undefined4 __thiscall FUN_004178f0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x15c + (int)this) = uVar1;
  return 1;
}

