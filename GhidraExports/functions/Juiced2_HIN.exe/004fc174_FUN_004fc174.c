// FUN_004fc174 at 004fc174

void FUN_004fc174(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_007992ac;
  iVar2 = *DAT_007992ac;
  piVar1 = DAT_007992ac + iVar2 * 3 + 1;
  DAT_007992ac[iVar2 * 3 + 3] = 0;
  *piVar1 = iVar2;
  piVar3[iVar2 * 3 + 2] = iVar2;
  *piVar3 = *piVar3 + 1;
  return;
}

