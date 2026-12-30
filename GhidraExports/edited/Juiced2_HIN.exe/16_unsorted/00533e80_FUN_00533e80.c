// FUN_00533e80 at 00533e80

undefined4 __thiscall FUN_00533e80(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)((int)this + 0xa0);
  iVar2 = (**(code **)(*param_1 + 8))();
  (**(code **)(iVar1 + 0xb0))(iVar2 * *(int *)((int)this + 0x14));
  (**(code **)(**(int **)((int)this + 0xa0) + 0xb4))();
  return 1;
}

