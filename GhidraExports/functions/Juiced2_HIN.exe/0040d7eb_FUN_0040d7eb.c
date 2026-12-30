// FUN_0040d7eb at 0040d7eb

void FUN_0040d7eb(float param_1)

{
  float *pfVar1;
  int in_EAX;
  int *piVar2;
  float *local_14;
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  piVar2 = FUN_00418298(&local_8);
  pfVar1 = (float *)(in_EAX + 0xe8);
  if (*pfVar1 != param_1) {
    local_c = 1;
    *pfVar1 = param_1;
    local_14 = pfVar1;
    local_10 = piVar2;
    FUN_00418484(&local_14);
  }
  FUN_004332d7();
  return;
}

