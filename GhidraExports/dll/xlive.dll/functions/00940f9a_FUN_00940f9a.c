// FUN_00940f9a at 00940f9a

int FUN_00940f9a(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0093e5b3(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + param_1) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}

