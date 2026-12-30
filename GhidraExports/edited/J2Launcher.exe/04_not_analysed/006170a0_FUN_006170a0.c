// FUN_006170a0 at 006170a0

void __thiscall FUN_006170a0(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (param_3 == piVar1) {
    param_3 = *(int **)(param_1 + 4);
  }
  else {
    param_3 = param_3 + 3;
  }
  do {
    if (param_3 == piVar1) {
      *param_2 = (int)piVar1;
      return;
    }
    if (param_5 == 0) {
      if ((param_4 == 0) || (*param_3 == param_4)) {
LAB_006170cd:
        *param_2 = (int)param_3;
        return;
      }
    }
    else if ((param_4 <= *param_3) && (*param_3 <= param_5)) goto LAB_006170cd;
    param_3 = param_3 + 3;
  } while( true );
}

