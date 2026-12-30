// FUN_006420d0 at 006420d0

undefined4 __thiscall FUN_006420d0(void *this,undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  
  pcVar1 = FUN_00641f90((int)this,param_2);
  (**(code **)**(undefined4 **)((int)this + 0x10))(param_1,pcVar1,param_3);
  FUN_0056e3b0((int)pcVar1);
  return param_1;
}

