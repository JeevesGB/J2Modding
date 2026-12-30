// FUN_009c73bd at 009c73bd

uint __thiscall FUN_009c73bd(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  uVar2 = param_2;
  if (0 < (int)param_2) {
    uVar2 = param_2 & 0xffff | 0x80070000;
  }
  if ((int)uVar2 < 0) {
    uVar2 = Ordinal_1082(param_1 + 8);
    goto LAB_009c7482;
  }
  param_2 = 0;
  Ordinal_1083(param_1 + 8,&param_2,1);
  if (param_2 == 0) goto LAB_009c7482;
  if (*(int *)(param_1 + 0x38) == 0) {
LAB_009c7438:
    if ((*(int *)(param_1 + 0x178) == 0 && *(int *)(param_1 + 0x17c) == 0) ||
       ((*(int *)(param_1 + 0x178) == *(int *)(param_1 + 0x30) &&
        (*(int *)(param_1 + 0x17c) == *(int *)(param_1 + 0x34))))) {
      FUN_009c7358(param_1 + 0x40);
    }
  }
  else {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x38) + 0x108);
    pbVar3 = (byte *)(param_1 + 0x148);
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_009c742f:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009c7434;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_009c742f;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_009c7434:
    if (iVar4 != 0) goto LAB_009c7438;
  }
  uVar2 = FUN_009c6d80();
  if (uVar2 == 0x8000000a) {
    return 0x8000000a;
  }
LAB_009c7482:
  if (*(int *)(param_1 + 0x3c) != -1) {
    Ordinal_5251(*(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  }
  return uVar2;
}

