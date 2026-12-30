// FUN_004c9929 at 004c9929

/* WARNING: Removing unreachable block (ram,0x004c99f8) */
/* WARNING: Removing unreachable block (ram,0x004c994f) */
/* WARNING: Removing unreachable block (ram,0x004c99bf) */
/* WARNING: Removing unreachable block (ram,0x004c9a8e) */

void FUN_004c9929(void)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar2 = (int *)FUN_004c9916();
  if (*piVar2 == 0) {
    piVar2 = FUN_0056f6d0();
    if ((piVar2 != (int *)0x0) && (piVar2 = FUN_0056f6d0(), piVar2[0x10] != 0)) {
      DAT_00798cb4 = 0;
      DAT_00798d34 = 0;
      DAT_00798b40 = 1;
      DAT_00798d38 = 5;
      DAT_00798d30 = 0;
      DAT_00798cb0 = 0;
      FUN_005865e0();
      FUN_004cb09d();
    }
  }
  else {
    piVar2 = (int *)FUN_004c9916();
    FUN_005906c0(*piVar2);
  }
  piVar2 = (int *)FUN_004c9916();
  if (((*piVar2 == 0) || (DAT_00798d3c == 0)) || ((DAT_007a9648 == 0 && (DAT_00798ac4 == 0)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    DAT_00798d3c = 0;
    FUN_005914f0();
    if ((((*(int *)(DAT_007a08e8 + 0x434) == 0) || (DAT_007a9548 == 0)) ||
        (*(int *)(DAT_007a9548 + 0x178) == 0)) ||
       ((bVar1 = FUN_004c6e30(), CONCAT31(extraout_var,bVar1) == 0 || (DAT_007a09f4 == 0)))) {
      FUN_004c9916();
      iVar3 = FUN_00589df0();
    }
    else {
      iVar3 = *(int *)(DAT_007a9548 + 0x178);
      FUN_004c9916();
      iVar3 = iVar3 + 0xe0;
    }
    FUN_0058ff40(&DAT_007a9210,iVar3);
  }
  return;
}

