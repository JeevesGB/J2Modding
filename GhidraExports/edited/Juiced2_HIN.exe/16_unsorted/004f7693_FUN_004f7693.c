// FUN_004f7693 at 004f7693

void FUN_004f7693(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  int local_2c [9];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = 0;
  do {
    piVar1 = (int *)(iVar2 * 0x24 + param_1);
    if ((*piVar1 != 0) && (piVar5 = piVar1 + 9, *piVar5 != 0)) {
      fVar6 = (float)piVar1[5];
      fVar7 = (float)piVar1[0xe];
      if (piVar1[4] != 0) {
        fVar6 = (6000.0 - fVar6) + 10000.0;
      }
      if (piVar1[0xd] != 0) {
        fVar7 = (6000.0 - fVar7) + 10000.0;
      }
      if (fVar7 < fVar6) {
        piVar3 = piVar1;
        piVar4 = local_2c;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
        piVar3 = piVar5;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar1 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar1 = piVar1 + 1;
        }
        piVar1 = local_2c;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar1;
          piVar1 = piVar1 + 1;
          piVar5 = piVar5 + 1;
        }
        iVar2 = -1;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

