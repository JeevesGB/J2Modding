// FUN_00487c66 at 00487c66

undefined4 * FUN_00487c66(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00487b7c(param_2);
  uVar2 = FUN_00487b53(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}

