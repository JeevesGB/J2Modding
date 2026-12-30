// FUN_0092039a at 0092039a

undefined4 FUN_0092039a(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_2);
    uVar1 = 0;
  }
  return uVar1;
}

