// FUN_00670770 at 00670770

int FUN_00670770(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int *in_EAX;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *in_EAX;
  iVar6 = (in_EAX[1] - iVar1) / 0x30;
  if (iVar6 == 0) {
    return in_EAX[1];
  }
  iVar6 = iVar6 + -1;
  iVar5 = 0;
  if (-1 < iVar6) {
    uVar2 = *param_1;
    do {
      iVar3 = iVar6 + iVar5 >> 1;
      puVar4 = (uint *)(iVar3 * 0x30 + iVar1);
      if ((*puVar4 == uVar2) && (puVar4[1] == param_1[1])) {
        return iVar3 * 0x30 + iVar1;
      }
      if ((uVar2 < *puVar4) || ((uVar2 == *puVar4 && (param_1[1] < puVar4[1])))) {
        iVar6 = iVar3 + -1;
      }
      else {
        iVar5 = iVar3 + 1;
      }
    } while (iVar5 <= iVar6);
  }
  return iVar5 * 0x30 + iVar1;
}

