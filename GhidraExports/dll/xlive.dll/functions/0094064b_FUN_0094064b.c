// FUN_0094064b at 0094064b

undefined4 FUN_0094064b(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if (*param_3 == 3) {
    *(int *)(param_2 + 0x10) = param_3[1];
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

