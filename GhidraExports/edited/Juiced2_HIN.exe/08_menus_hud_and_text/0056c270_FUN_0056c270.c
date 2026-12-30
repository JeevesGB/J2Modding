// FUN_0056c270 at 0056c270

void FUN_0056c270(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  int local_14;
  int local_10;
  int local_c;
  
  if (unaff_ESI[1] - *unaff_ESI >> 2 != unaff_ESI[2]) {
    local_10 = 0;
    local_14 = 0;
    local_c = 0;
    FUN_0056c990(unaff_ESI);
    iVar1 = *unaff_ESI;
    iVar2 = unaff_ESI[1];
    iVar3 = unaff_ESI[2];
    *unaff_ESI = local_14;
    unaff_ESI[1] = local_10;
    unaff_ESI[2] = local_c;
    local_14 = iVar1;
    local_10 = iVar2;
    local_c = iVar3;
    FUN_005ccc40(&local_14);
  }
  return;
}

