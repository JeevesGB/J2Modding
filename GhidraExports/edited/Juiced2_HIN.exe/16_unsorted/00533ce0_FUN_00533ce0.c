// FUN_00533ce0 at 00533ce0

undefined4 __thiscall FUN_00533ce0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)((int)this + 0xa0);
  uVar2 = (**(code **)(*param_1 + 4))();
  (**(code **)(iVar1 + 0xa4))(uVar2);
  return 1;
}

