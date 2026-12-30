// FUN_00535ea0 at 00535ea0

undefined4 FUN_00535ea0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x68))(param_2);
  *param_2 = uVar1;
  return 0;
}

