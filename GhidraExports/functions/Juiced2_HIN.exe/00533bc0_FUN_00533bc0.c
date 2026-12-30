// FUN_00533bc0 at 00533bc0

undefined4 __thiscall FUN_00533bc0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)((int)this + 0x1c);
  uVar2 = (**(code **)(*param_1 + 4))();
  (**(code **)(iVar1 + 100))(uVar2);
  return 1;
}

