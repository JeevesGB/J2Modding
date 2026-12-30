// FUN_0091e4d6 at 0091e4d6

undefined4 __thiscall FUN_0091e4d6(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  param_1[0x25] = (int)param_2;
  if (param_2 == (int *)0x0) {
    (**(code **)(*param_1 + 0x3c))(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_2 + 8))(param_1,param_3,param_4);
  }
  return uVar1;
}

