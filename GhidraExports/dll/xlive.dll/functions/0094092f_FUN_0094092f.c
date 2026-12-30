// FUN_0094092f at 0094092f

undefined4 FUN_0094092f(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x1c) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}

