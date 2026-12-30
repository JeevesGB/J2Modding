// FUN_009ca5f0 at 009ca5f0

int * __thiscall FUN_009ca5f0(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    if (param_1[3] != 0) {
      FUN_005431b5(param_1[3]);
    }
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005431b5(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x10,*piVar1,(_func_void_void_ptr *)&LAB_009ca17a);
    if ((param_2 & 1) != 0) {
      FUN_005431b5(piVar1);
    }
  }
  return piVar1;
}

