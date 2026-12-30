// FUN_00925a23 at 00925a23

undefined4 FUN_00925a23(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (((param_1 == 0) || (param_4 == 0)) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_009255b0(param_2,param_3,&param_4,param_5);
  }
  return uVar1;
}

