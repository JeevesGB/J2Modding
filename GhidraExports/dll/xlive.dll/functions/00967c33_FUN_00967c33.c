// FUN_00967c33 at 00967c33

undefined4 FUN_00967c33(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  }
  return uVar1;
}

