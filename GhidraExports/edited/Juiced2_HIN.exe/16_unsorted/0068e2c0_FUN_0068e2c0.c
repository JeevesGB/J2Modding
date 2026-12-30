// FUN_0068e2c0 at 0068e2c0

void FUN_0068e2c0(int param_1)

{
  int *piVar1;
  int *unaff_ESI;
  int local_8 [2];
  
  if (*unaff_ESI != 0) {
    FUN_00680270(*unaff_ESI);
  }
  piVar1 = (int *)FUN_0068e070(unaff_ESI,local_8,param_1);
  unaff_ESI[4] = *piVar1;
  unaff_ESI[5] = piVar1[1];
  return;
}

