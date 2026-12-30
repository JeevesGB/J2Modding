// FUN_00642190 at 00642190

undefined4 __thiscall FUN_00642190(void *this,char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_00641f90((int)this,param_1);
  uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x10))(pcVar1);
  FUN_0056e3b0((int)pcVar1);
  return uVar2;
}

