// FUN_0091e4aa at 0091e4aa

undefined4 __thiscall FUN_0091e4aa(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  param_1[0x25] = (int)param_2;
  if (param_2 == (int *)0x0) {
    (**(code **)(*param_1 + 0x3c))(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_2 + 4))(param_1,param_3);
  }
  return uVar1;
}

