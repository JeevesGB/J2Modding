// FUN_006421c0 at 006421c0

undefined4 __thiscall FUN_006421c0(void *this,char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_00641f90((int)this,param_1);
  uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))(pcVar1,param_2,param_3);
  FUN_0056e3b0((int)pcVar1);
  return uVar2;
}

