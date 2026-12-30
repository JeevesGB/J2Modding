// thunk_FUN_0076d12c at 007743b9

int thunk_FUN_0076d12c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  
  iVar2 = *param_1;
  iVar1 = iVar2 - *param_2;
  if (iVar1 == 0) {
    bVar5 = false;
    iVar1 = 0;
    bVar6 = true;
    pbVar3 = (byte *)param_1[2];
    pbVar4 = (byte *)param_2[2];
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pbVar3 < *pbVar4;
      bVar6 = *pbVar3 == *pbVar4;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar6);
    if (!bVar6) {
      iVar1 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
    }
    if (iVar1 == 0) {
      iVar1 = param_1[1] - param_2[1];
    }
  }
  return iVar1;
}

