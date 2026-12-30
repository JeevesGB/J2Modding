// FUN_00967c76 at 00967c76

undefined4 FUN_00967c76(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_4 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else if (param_2 == 0) {
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    *param_4 = uVar1;
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}

