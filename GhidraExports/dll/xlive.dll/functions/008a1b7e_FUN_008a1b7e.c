// FUN_008a1b7e at 008a1b7e

int * __thiscall FUN_008a1b7e(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    if (*param_1 != 0) {
      FUN_005431b5(*param_1);
    }
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005431b5(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x14,*piVar1,FUN_008a1b1c);
    if ((param_2 & 1) != 0) {
      FUN_005431b5(piVar1);
    }
  }
  return piVar1;
}

