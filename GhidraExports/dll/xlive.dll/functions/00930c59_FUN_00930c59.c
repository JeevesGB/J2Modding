// FUN_00930c59 at 00930c59

int FUN_00930c59(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00936e15(param_2);
    if (iVar1 == 0) {
      FUN_0092cd9b(param_1,&DAT_004365b0);
    }
  }
  return iVar1;
}

