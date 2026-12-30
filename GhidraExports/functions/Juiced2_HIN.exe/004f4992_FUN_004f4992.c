// FUN_004f4992 at 004f4992

void FUN_004f4992(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  piVar3 = DAT_007992a0;
  iVar2 = *DAT_007992a0;
  piVar1 = DAT_007992a0 + iVar2 * 9 + 1;
  DAT_007992a0[iVar2 * 9 + 2] = 0;
  piVar3[iVar2 * 9 + 3] = -1;
  piVar3[iVar2 * 9 + 9] = 0;
  piVar3[iVar2 * 9 + 4] = -1;
  *piVar1 = iVar2;
  piVar3[iVar2 * 9 + 2] = param_1;
  piVar3[iVar2 * 9 + 3] = param_2;
  piVar3[iVar2 * 9 + 5] = param_3;
  piVar3[iVar2 * 9 + 6] = 0x3f800000;
  piVar3[iVar2 * 9 + 4] = param_4;
  piVar3[iVar2 * 9 + 7] = 0;
  if (unaff_EDI == -1) {
    piVar3[iVar2 * 9 + 8] = iVar2;
  }
  else {
    piVar3[iVar2 * 9 + 8] = unaff_EDI;
  }
  *piVar3 = *piVar3 + 1;
  return;
}

