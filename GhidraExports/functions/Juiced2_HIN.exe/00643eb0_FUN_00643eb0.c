// FUN_00643eb0 at 00643eb0

void FUN_00643eb0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 *in_EAX;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((param_4 != *param_1) && (param_3 == 0)) {
    pbVar5 = *(byte **)(param_4 + 0x10);
    pbVar2 = (byte *)*in_EAX;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00643ef0:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00643ef5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00643ef0;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00643ef5:
    if (-1 < iVar3) {
      pcVar4 = (char *)FUN_00643f60();
      *(char **)(param_4 + 0xc) = pcVar4;
      if (param_4 == *(int *)(*param_1 + 0xc)) {
        *(char **)(*param_1 + 0xc) = pcVar4;
      }
      goto LAB_00643f31;
    }
  }
  pcVar4 = (char *)FUN_00643f60();
  *(char **)(param_4 + 8) = pcVar4;
  iVar3 = *param_1;
  if (param_4 == iVar3) {
    *(char **)(iVar3 + 4) = pcVar4;
    *(char **)(*param_1 + 0xc) = pcVar4;
  }
  else if (param_4 == *(int *)(iVar3 + 8)) {
    *(char **)(iVar3 + 8) = pcVar4;
  }
LAB_00643f31:
  pcVar4[8] = '\0';
  pcVar4[9] = '\0';
  pcVar4[10] = '\0';
  pcVar4[0xb] = '\0';
  pcVar4[0xc] = '\0';
  pcVar4[0xd] = '\0';
  pcVar4[0xe] = '\0';
  pcVar4[0xf] = '\0';
  *(int *)(pcVar4 + 4) = param_4;
  FUN_0040d0a2(pcVar4);
  param_1[1] = param_1[1] + 1;
  *param_2 = pcVar4;
  return;
}

