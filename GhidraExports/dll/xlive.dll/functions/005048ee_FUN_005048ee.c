// FUN_005048ee at 005048ee

undefined4
FUN_005048ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070006;
  }
  else {
    uVar1 = FUN_00504529(param_2,param_3,param_4,param_5);
  }
  return uVar1;
}

