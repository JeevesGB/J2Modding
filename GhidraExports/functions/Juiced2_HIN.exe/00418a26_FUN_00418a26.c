// FUN_00418a26 at 00418a26

void FUN_00418a26(undefined4 param_1)

{
  float *pfVar1;
  float *unaff_ESI;
  int *unaff_EDI;
  float local_18 [5];
  
  (**(code **)(*unaff_EDI + 0x14))(param_1);
  pfVar1 = FUN_0041887c(local_18,unaff_ESI,1);
  *unaff_ESI = *pfVar1;
  unaff_ESI[1] = pfVar1[1];
  unaff_ESI[2] = pfVar1[2];
  return;
}

