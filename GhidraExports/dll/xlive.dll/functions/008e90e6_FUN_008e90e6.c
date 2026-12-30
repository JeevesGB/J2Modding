// FUN_008e90e6 at 008e90e6

int __thiscall FUN_008e90e6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 != 0x30)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_008e8e5b(param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_008e8f13(param_3);
      if ((-1 < iVar1) && (*(int *)(param_1 + 0x48) == 0)) {
        FUN_008e8fba(0x3e5,0);
      }
    }
  }
  return iVar1;
}

