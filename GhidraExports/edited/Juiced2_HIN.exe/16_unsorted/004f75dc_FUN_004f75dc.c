// FUN_004f75dc at 004f75dc

void FUN_004f75dc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_2c [9];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar3 = 0;
  iVar1 = 9;
  do {
    piVar2 = (int *)(iVar3 * 0x24 + param_1);
    if (((*piVar2 != 0) && (piVar8 = piVar2 + 9, *piVar8 != 0)) && (piVar2[6] < piVar2[0xf])) {
      piVar5 = piVar2;
      piVar7 = local_2c;
      for (iVar3 = iVar1; iVar4 = iVar1, piVar6 = piVar8, iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar2 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar2 = piVar2 + 1;
      }
      piVar2 = local_2c;
      for (iVar3 = iVar1; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar8 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar8 = piVar8 + 1;
      }
      iVar3 = -1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 7);
  iVar3 = 0;
  do {
    piVar2 = (int *)(iVar3 * 0x24 + param_1);
    if (((*piVar2 != 0) && (piVar8 = piVar2 + 9, *piVar8 != 0)) &&
       ((piVar2[4] != 0 && (piVar2[0xd] == 0)))) {
      piVar5 = piVar2;
      piVar7 = local_2c;
      for (iVar3 = iVar1; iVar4 = iVar1, piVar6 = piVar8, iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar2 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar2 = piVar2 + 1;
      }
      piVar2 = local_2c;
      for (iVar3 = iVar1; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar8 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar8 = piVar8 + 1;
      }
      iVar3 = -1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 7);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

