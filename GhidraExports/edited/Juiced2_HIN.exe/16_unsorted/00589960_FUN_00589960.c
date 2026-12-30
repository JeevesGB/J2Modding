// FUN_00589960 at 00589960

int FUN_00589960(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *in_EAX;
  iVar3 = (in_EAX[1] - iVar2) / 0x220;
  if (iVar3 == 0) {
    return in_EAX[1];
  }
  iVar3 = iVar3 + -1;
  iVar4 = 0;
  if (-1 < iVar3) {
    iVar5 = iVar4;
    do {
      iVar4 = iVar3 + iVar5 >> 1;
      uVar1 = *(ushort *)(iVar4 * 0x220 + iVar2);
      if (*param_1 == uVar1) break;
      if (*param_1 < uVar1) {
        iVar3 = iVar4 + -1;
        iVar4 = iVar5;
      }
      else {
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar4;
    } while (iVar4 <= iVar3);
  }
  return iVar4 * 0x220 + iVar2;
}

