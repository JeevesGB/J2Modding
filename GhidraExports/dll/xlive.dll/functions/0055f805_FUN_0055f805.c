// FUN_0055f805 at 0055f805

int FUN_0055f805(byte *param_1,uint param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar4 = param_2 - 1;
  if (param_2 != 0) {
    pbVar5 = param_1 + 1;
    if ((*param_1 & 0x1f) == 0x1f) {
      iVar3 = 2;
      while (iVar4 != 0) {
        bVar1 = *pbVar5;
        iVar4 = iVar4 + -1;
        pbVar5 = pbVar5 + 1;
        if ((bVar1 & 0x80) == 0) goto LAB_0055f840;
        iVar3 = iVar3 + 1;
      }
    }
    else {
      iVar3 = 1;
LAB_0055f840:
      iVar2 = FUN_0055f796(&param_2,pbVar5,iVar4);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (param_2 <= (uint)(iVar4 - iVar2)) {
        *param_3 = param_2;
        *param_4 = (int)(pbVar5 + iVar2);
        return iVar2 + iVar3;
      }
    }
  }
  return -2;
}

