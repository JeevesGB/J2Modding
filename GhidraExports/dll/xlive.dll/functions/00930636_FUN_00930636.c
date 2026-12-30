// FUN_00930636 at 00930636

undefined4 FUN_00930636(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((param_3 == 0) || (param_1 == 0)) || (param_4 == 0)) {
    uVar1 = 0x80000006;
  }
  else {
    uVar1 = FUN_00930226(param_3,param_2,param_4);
  }
  return uVar1;
}

