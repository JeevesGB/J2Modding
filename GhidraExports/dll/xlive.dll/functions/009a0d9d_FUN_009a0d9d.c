// FUN_009a0d9d at 009a0d9d

int * __thiscall FUN_009a0d9d(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_009a161e();
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005430c2(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x14,*piVar1,FUN_009a161e);
    if ((param_2 & 1) != 0) {
      FUN_005430c2(piVar1);
    }
  }
  return piVar1;
}

