// FUN_0040d78f at 0040d78f

void FUN_0040d78f(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *unaff_EDI;
  float *local_14;
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = FUN_00418298(&local_8);
  pfVar3 = (float *)(in_EAX + 200);
  iVar2 = FUN_0040d1a5(unaff_EDI,pfVar3);
  if (iVar2 == 0) {
    *pfVar3 = *unaff_EDI;
    *(float *)(in_EAX + 0xcc) = unaff_EDI[1];
    local_c = 1;
    *(float *)(in_EAX + 0xd0) = unaff_EDI[2];
    local_14 = pfVar3;
    local_10 = piVar1;
    FUN_0041843a((int)&local_14);
  }
  FUN_004332d7();
  return;
}

