// FUN_004acd3e at 004acd3e

/* WARNING: Removing unreachable block (ram,0x004acded) */

bool FUN_004acd3e(void)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  char cStack00000007;
  int local_c;
  int local_8;
  
  piVar3 = (int *)FUN_004012fd();
  bVar2 = false;
  bVar1 = false;
  *(undefined4 *)(*piVar3 + 0x38) = 1;
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  FUN_004012fd();
  iVar4 = FUN_0063e980();
  if (iVar4 != 0) {
    bVar2 = true;
    bVar1 = true;
    piVar3 = (int *)FUN_004012fd();
    piVar3 = FUN_00639400(*(int **)(*piVar3 + 0x10),&local_c,(char *)&PTR_s__0071f3d8,0,2,3);
    cStack00000007 = '\x01';
    if (*piVar3 != 0) goto LAB_004acdb9;
  }
  cStack00000007 = '\0';
LAB_004acdb9:
  if (bVar1) {
    FUN_0040c332(&local_c);
  }
  if ((bVar2) && (local_8 != 0)) {
    FUN_0056f0d0();
  }
  return cStack00000007 == '\0';
}

