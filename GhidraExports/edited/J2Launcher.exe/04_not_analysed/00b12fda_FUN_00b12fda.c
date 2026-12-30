// FUN_00b12fda at 00b12fda

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b12fda(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  bool bVar5;
  char local_128 [256];
  int local_28 [9];
  
  piVar4 = local_28;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = 1;
    piVar4 = piVar4 + 1;
  }
  iVar2 = 0;
  lVar3 = -1;
  if (param_3 != (char *)0x0) {
    sVar1 = _strlen(param_3);
    if (sVar1 != 0) {
      lVar3 = _atol(param_3);
    }
  }
  bVar5 = true;
  if ((lVar3 == -1) || (lVar3 == 1)) {
    local_28[1] = FUN_00b12c40();
  }
  if ((lVar3 == -1) || (lVar3 == 2)) {
    local_28[2] = FUN_00b12534();
  }
  if ((lVar3 == -1) || (lVar3 == 3)) {
    local_28[3] = FUN_00b12ef1(0x40a328);
  }
  if ((lVar3 == -1) || (lVar3 == 4)) {
    local_28[4] = FUN_00b12ef1(0x40a31c);
  }
  if ((lVar3 == -1) || (lVar3 == 5)) {
    local_28[5] = FUN_00b125c0();
  }
  if ((lVar3 == -1) || (lVar3 == 7)) {
    local_28[7] = FUN_00b12750();
  }
  do {
    if (local_28[iVar2] == 0) {
      bVar5 = false;
      _sprintf(local_128,(char *)0x40a300,iVar2);
      (*switchD_00409f94::caseD_1)(local_128);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  if (lVar3 != -1) {
    bVar5 = local_28[lVar3] != 0;
  }
  return bVar5;
}

