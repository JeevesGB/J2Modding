// FUN_009a0d53 at 009a0d53

int * __thiscall FUN_009a0d53(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_009a1609();
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005430c2(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x30,*piVar1,FUN_009a1609);
    if ((param_2 & 1) != 0) {
      FUN_005430c2(piVar1);
    }
  }
  return piVar1;
}

