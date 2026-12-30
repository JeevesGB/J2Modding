// FUN_0093728b at 0093728b

int FUN_0093728b(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0093e5b3(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      if (*(int *)(param_2 + 4) != param_3[1]) {
        *(int *)(param_2 + 4) = param_3[1];
        FUN_00936fe0();
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

