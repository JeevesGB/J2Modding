// FUN_005899d0 at 005899d0

int FUN_005899d0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int *in_EAX;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *in_EAX;
  iVar5 = (in_EAX[1] - iVar1) / 0x58;
  if (iVar5 == 0) {
    return in_EAX[1];
  }
  iVar5 = iVar5 + -1;
  iVar6 = 0;
  if (-1 < iVar5) {
    uVar2 = *param_1;
    do {
      iVar3 = iVar5 + iVar6 >> 1;
      puVar4 = (uint *)(iVar3 * 0x58 + iVar1);
      if ((*puVar4 == uVar2) && (puVar4[1] == param_1[1])) {
        return iVar3 * 0x58 + iVar1;
      }
      if ((uVar2 < *puVar4) || ((uVar2 == *puVar4 && (param_1[1] < puVar4[1])))) {
        iVar5 = iVar3 + -1;
      }
      else {
        iVar6 = iVar3 + 1;
      }
    } while (iVar6 <= iVar5);
  }
  return iVar6 * 0x58 + iVar1;
}

