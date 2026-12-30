// FUN_004ddf2c at 004ddf2c

undefined4 __thiscall FUN_004ddf2c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  *(int *)(param_1 + 0x960) = param_2;
  *(undefined4 *)(param_1 + 0x964) = param_3;
  if (param_2 == 0) {
    iVar1 = FUN_0086cd31(param_1 + 0x580);
  }
  else {
    iVar1 = FUN_0086cd14(param_1 + 0x40);
  }
  if (iVar1 != 0) {
    FUN_004ddeff();
    uVar2 = 0x80004005;
  }
  return uVar2;
}

