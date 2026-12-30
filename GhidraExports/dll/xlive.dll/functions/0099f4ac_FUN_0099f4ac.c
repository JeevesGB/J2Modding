// FUN_0099f4ac at 0099f4ac

int * __thiscall FUN_0099f4ac(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_009a12da();
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005430c2(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x24,*piVar1,FUN_009a12da);
    if ((param_2 & 1) != 0) {
      FUN_005430c2(piVar1);
    }
  }
  return piVar1;
}

