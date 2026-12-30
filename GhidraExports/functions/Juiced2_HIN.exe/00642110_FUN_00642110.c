// FUN_00642110 at 00642110

undefined4 __thiscall FUN_00642110(void *this,char *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_00641f90((int)this,param_1);
  uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 4))(pcVar1,param_2);
  FUN_0056e3b0((int)pcVar1);
  return uVar2;
}

