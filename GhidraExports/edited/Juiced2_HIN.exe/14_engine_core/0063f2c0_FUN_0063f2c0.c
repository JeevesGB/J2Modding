// FUN_0063f2c0 at 0063f2c0

void __thiscall FUN_0063f2c0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(iVar1 + 0x3c))();
  (**(code **)(iVar1 + 0x28))(iVar2 + param_1);
  return;
}

