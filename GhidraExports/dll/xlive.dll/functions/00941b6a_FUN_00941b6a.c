// FUN_00941b6a at 00941b6a

undefined4 FUN_00941b6a(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 8)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0xa8) = param_3[1];
    *(int *)(param_2 + 0xac) = param_3[2];
    *(int *)(param_2 + 0xb0) = param_3[3];
    *(int *)(param_2 + 0xb4) = param_3[4];
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
    uVar1 = 0;
  }
  return uVar1;
}

