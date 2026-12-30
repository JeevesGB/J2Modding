// FUN_00920f5b at 00920f5b

int __thiscall FUN_00920f5b(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(1);
    if (-1 < iVar1) {
      iVar1 = FUN_0091fd93(param_1);
    }
  }
  return iVar1;
}

