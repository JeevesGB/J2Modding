// FUN_0043363f at 0043363f

void FUN_0043363f(int param_1,float param_2)

{
  double *pdVar1;
  undefined4 *unaff_EDI;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x3f800000;
  FUN_0040d3ff(param_2);
  local_28 = *unaff_EDI;
  pdVar1 = *(double **)(param_1 + 0x14);
  local_18 = unaff_EDI[1];
  local_8 = unaff_EDI[2];
  if (pdVar1 != (double *)0x0) {
    FUN_005b69d0((undefined8 *)&local_34);
    FUN_0068ccc0(pdVar1);
  }
  return;
}

