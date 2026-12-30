// FUN_00417865 at 00417865

undefined4 __thiscall FUN_00417865(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((*(int *)((int)this + 0x2b4) + 4) * 0x54 + (int)this) = uVar1;
  return 1;
}

