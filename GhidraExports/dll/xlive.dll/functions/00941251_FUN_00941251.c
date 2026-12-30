// FUN_00941251 at 00941251

undefined4 FUN_00941251(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  FUN_0093e5b3(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 5)) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_0093e00f(param_2,local_8 + 4);
    uVar1 = FUN_0093ebe7(local_8 + 0xf8,param_3[1]);
  }
  return uVar1;
}

