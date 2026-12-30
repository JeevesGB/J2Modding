// FUN_0086490c at 0086490c

void FUN_0086490c(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 local_c [12];
  
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      _invalid_parameter_noinfo();
    }
    if (param_2 == param_4) break;
    if (param_1 == 0) {
      _invalid_parameter_noinfo();
    }
    if (param_2 == *(int *)(param_1 + 4)) {
      _invalid_parameter_noinfo();
    }
    FUN_00864853(local_c,param_2 + 0xc);
    FUN_00849017();
  }
  return;
}

