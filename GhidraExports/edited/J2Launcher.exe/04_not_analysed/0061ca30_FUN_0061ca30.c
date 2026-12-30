// FUN_0061ca30 at 0061ca30

undefined4
FUN_0061ca30(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_1 == (code *)0x0) {
    return 3;
  }
  uVar1 = (*param_1)(param_2,7,param_3,param_4,param_5,param_6);
  return uVar1;
}

