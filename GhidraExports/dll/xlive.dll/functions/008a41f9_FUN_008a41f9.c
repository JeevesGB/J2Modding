// FUN_008a41f9 at 008a41f9

int * __thiscall FUN_008a41f9(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_005431b5(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0x1c,*piVar1,(_func_void_void_ptr *)&LAB_008a2ef4);
    if ((param_2 & 1) != 0) {
      FUN_005431b5(piVar1);
    }
  }
  return piVar1;
}

