// FUN_009cac9d at 009cac9d

int * __thiscall FUN_009cac9d(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    *param_1 = (int)&PTR_FUN_0048d6bc;
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005431b5(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x28,*piVar1,(_func_void_void_ptr *)&LAB_009ca1ab);
    if ((param_2 & 1) != 0) {
      FUN_005431b5(piVar1);
    }
  }
  return piVar1;
}

