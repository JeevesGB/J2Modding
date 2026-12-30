// FUN_00920112 at 00920112

undefined4 FUN_00920112(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x44))(param_2,1);
  }
  return uVar1;
}

