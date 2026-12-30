// FUN_00599400 at 00599400

int * __fastcall FUN_00599400(int *param_1,int param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_c;
  
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    FUN_0056f0c0();
    bVar1 = FUN_0056f180();
    local_c = param_2;
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_0056f0d0();
      local_c = 0;
    }
    *param_1 = local_c;
    FUN_004320d2();
  }
  return param_1;
}

