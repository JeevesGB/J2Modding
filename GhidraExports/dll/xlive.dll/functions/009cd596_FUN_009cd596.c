// FUN_009cd596 at 009cd596

int * __thiscall FUN_009cd596(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    if (param_1[2] != 0) {
      FUN_005431b5(param_1[2]);
    }
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005431b5(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0xc,*piVar1,(_func_void_void_ptr *)&LAB_009cd55a);
    if ((param_2 & 1) != 0) {
      FUN_005431b5(piVar1);
    }
  }
  return piVar1;
}

