// FUN_0090c4d5 at 0090c4d5

int * __thiscall FUN_0090c4d5(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_0088c1ba();
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005431b5(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x58,*piVar1,FUN_0088c1ba);
    if ((param_2 & 1) != 0) {
      FUN_005431b5(piVar1);
    }
  }
  return piVar1;
}

