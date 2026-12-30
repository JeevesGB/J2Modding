// FUN_00940037 at 00940037

int * __thiscall FUN_00940037(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_0096b9ab(param_1);
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_00936e40(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _vector_destructor_iterator_(param_1,0xc,*piVar1,(_func_void_void_ptr *)&LAB_0093d558);
    if ((param_2 & 1) != 0) {
      FUN_00936e40(piVar1);
    }
  }
  return piVar1;
}

