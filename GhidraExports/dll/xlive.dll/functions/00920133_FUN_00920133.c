// FUN_00920133 at 00920133

undefined4 FUN_00920133(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x44))(param_2,0);
  }
  return uVar1;
}

