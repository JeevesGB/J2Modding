// FUN_00910d11 at 00910d11

int FUN_00910d11(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0093e5b3(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 2)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 100) = param_3[1];
      if (*(int *)(param_2 + 0xc) != 0) {
        *(int *)(*(int *)(param_2 + 0xc) + 0x6c) = param_3[1];
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

