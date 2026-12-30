// FUN_0093fa7e at 0093fa7e

undefined4 FUN_0093fa7e(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (*param_3 != 1)) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_0093a087(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}

