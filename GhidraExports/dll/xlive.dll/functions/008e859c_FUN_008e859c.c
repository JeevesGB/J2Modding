// FUN_008e859c at 008e859c

undefined4 FUN_008e859c(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) || (param_1[2] == 0)) {
    uVar1 = 0x80070057;
  }
  else if (*param_1 == 0x3e5) {
    uVar1 = 0x800703e5;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1[2] + 0x28))(param_3,param_2,0x30);
  }
  return uVar1;
}

