// FUN_0076d253 at 0076d253

void FUN_0076d253(int *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar4 = (byte *)*param_1;
  bVar1 = -(param_2 != 0) & 0x20U | param_5 & 0xc0;
  if (param_4 < 0x1f) {
    *pbVar4 = (byte)param_4 & 0x1f | bVar1;
    pbVar4 = pbVar4 + 1;
  }
  else {
    *pbVar4 = bVar1 | 0x1f;
    iVar3 = 0;
    for (iVar2 = param_4; 0 < iVar2; iVar2 = iVar2 >> 7) {
      iVar3 = iVar3 + 1;
    }
    if (0 < iVar3) {
      iVar2 = iVar3;
      do {
        iVar5 = iVar2 + -1;
        bVar1 = (byte)param_4 & 0x7f;
        pbVar4[iVar2] = bVar1;
        if (iVar5 != iVar3 + -1) {
          pbVar4[iVar2] = bVar1 | 0x80;
        }
        param_4 = param_4 >> 7;
        iVar2 = iVar5;
      } while (0 < iVar5);
    }
    pbVar4 = pbVar4 + iVar3 + 1;
  }
  if (param_2 == 2) {
    *pbVar4 = 0x80;
  }
  else {
    if (0x7f < param_3) {
      iVar2 = 0;
      for (iVar3 = param_3; 0 < iVar3; iVar3 = iVar3 >> 8) {
        iVar2 = iVar2 + 1;
      }
      *pbVar4 = (byte)iVar2 | 0x80;
      for (iVar3 = iVar2; 0 < iVar3; iVar3 = iVar3 + -1) {
        pbVar4[iVar3] = (byte)param_3;
        param_3 = param_3 >> 8;
      }
      pbVar4 = pbVar4 + iVar2 + 1;
      goto LAB_0076d2fe;
    }
    *pbVar4 = (byte)param_3;
  }
  pbVar4 = pbVar4 + 1;
LAB_0076d2fe:
  *param_1 = (int)pbVar4;
  return;
}

