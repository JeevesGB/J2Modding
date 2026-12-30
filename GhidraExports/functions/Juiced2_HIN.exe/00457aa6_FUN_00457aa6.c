// FUN_00457aa6 at 00457aa6

bool __fastcall FUN_00457aa6(float *param_1,float *param_2)

{
  bool bVar1;
  
  if (((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return !bVar1;
}

