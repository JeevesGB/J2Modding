// FUN_0098d7ab at 0098d7ab

void FUN_0098d7ab(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    param_4 = uVar1;
    if (param_1 == 1) {
      param_3 = 0x8000;
    }
    else if (param_1 == 6) {
      param_3 = 0x8003;
    }
    else {
      param_3 = 0;
      if (param_1 == 0xf) {
        param_3 = 0x8007;
      }
    }
  }
  FUN_0098d5b8(param_2,2,param_3,param_4,param_5,param_6);
  return;
}

