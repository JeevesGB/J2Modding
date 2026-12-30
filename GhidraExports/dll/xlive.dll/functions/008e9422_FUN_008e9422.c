// FUN_008e9422 at 008e9422

int __thiscall FUN_008e9422(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 != 0x90)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_008e8e5b(param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_008e91fb(param_3);
      if ((-1 < iVar1) && (*(int *)(param_1 + 0xa8) == 0)) {
        FUN_008e92df(0x3e5,0);
      }
    }
  }
  return iVar1;
}

