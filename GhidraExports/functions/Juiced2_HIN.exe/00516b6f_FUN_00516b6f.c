// FUN_00516b6f at 00516b6f

/* WARNING: Type propagation algorithm not settling */

int FUN_00516b6f(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int local_64 [8];
  int local_44 [7];
  int aiStack_28 [9];
  
  uVar3 = *(uint *)(DAT_007992a4 + 4);
  if (0 < (int)uVar3) {
    piVar5 = local_44;
    for (uVar7 = uVar3 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    piVar5 = aiStack_28;
    for (uVar7 = uVar3 & 0x3fffffff; piVar5 = piVar5 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar5 = -1;
    }
    if (0 < (int)uVar3) {
      piVar5 = (int *)(DAT_007992a4 + 0x34);
      uVar7 = uVar3;
      do {
        if (*(int *)(*piVar5 + 0x270) != 0) {
          aiStack_28[*(int *)(*(int *)(*piVar5 + 0x270) + 0x17c)] = piVar5[-10];
        }
        piVar5 = piVar5 + 0x20;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  iVar6 = 0;
  if (0 < (int)uVar3) {
    do {
      if (aiStack_28[iVar6 + 1] == -1) {
        return DAT_0078dcd0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar3);
  }
  iVar6 = 0;
  if (0 < (int)uVar3) {
    cVar2 = *(char *)(DAT_007992a8 + 0x20);
    piVar5 = local_64;
    do {
      iVar4 = aiStack_28[iVar6 + 1];
      piVar1 = local_44 + iVar4;
      *piVar1 = *piVar1 + 1;
      if (*piVar1 == (int)cVar2) {
        *piVar5 = iVar4;
        piVar5 = piVar5 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar3);
  }
  DAT_0078dcd0 = 0;
  if (0 < (int)uVar3) {
    do {
      if (local_64[DAT_0078dcd0] == param_1) {
        return DAT_0078dcd0;
      }
      DAT_0078dcd0 = DAT_0078dcd0 + 1;
    } while (DAT_0078dcd0 < (int)uVar3);
  }
  DAT_0078dcd0 = 0;
  return 0;
}

