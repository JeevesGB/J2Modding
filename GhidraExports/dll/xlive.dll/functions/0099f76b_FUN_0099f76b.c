// FUN_0099f76b at 0099f76b

int * __thiscall FUN_0099f76b(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_0099f43e();
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005430c2(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x24,*piVar1,(_func_void_void_ptr *)&LAB_0099f64c);
    if ((param_2 & 1) != 0) {
      FUN_005430c2(piVar1);
    }
  }
  return piVar1;
}

