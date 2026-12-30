// FUN_008f9251 at 008f9251

undefined4 __thiscall
FUN_008f9251(int param_1,uint param_2,int param_3,int *param_4,uint param_5,char *param_6,
            int param_7,int param_8)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;
  
  FUN_008f0cd4(param_1);
  if ((3 < param_2) || (0x100 < param_5)) {
    uVar7 = 0;
    goto LAB_008f9385;
  }
  iVar1 = param_2 * 0x168 + 0x450 + param_1;
  pbVar2 = (byte *)(param_2 + 0x9f0 + param_1);
  if (*(int *)(iVar1 + 0x44) != param_3) {
    *(int *)(iVar1 + 0x44) = param_3;
    *pbVar2 = *pbVar2 | 1;
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  iVar3 = 2;
  bVar10 = true;
  piVar5 = (int *)(iVar1 + 0x58);
  piVar8 = param_4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar10 = *piVar5 == *piVar8;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + 1;
  } while (bVar10);
  if (!bVar10) {
    *(int *)(iVar1 + 0x58) = *param_4;
    *(int *)(iVar1 + 0x5c) = param_4[1];
    *pbVar2 = *pbVar2 | 2;
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  if (param_5 == *(uint *)(iVar1 + 0x60)) {
    bVar10 = true;
    uVar4 = param_5;
    pcVar6 = (char *)(iVar1 + 100);
    pcVar9 = param_6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar10 = *pcVar6 == *pcVar9;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (!bVar10) goto LAB_008f92fc;
  }
  else {
LAB_008f92fc:
    *(uint *)(iVar1 + 0x60) = param_5;
    if (param_5 != 0) {
      memcpy((void *)(iVar1 + 100),param_6,param_5);
    }
    *pbVar2 = *pbVar2 | 4;
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  if (*(int *)(iVar1 + 0x48) != param_7) {
    *(int *)(iVar1 + 0x48) = param_7;
    *pbVar2 = *pbVar2 | 8;
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  if ((((param_8 != 0) && (iVar1 = *(int *)(param_1 + 0x44c), iVar1 != 0)) &&
      (5 < *(uint *)(param_1 + 0x448))) &&
     (((*(int *)(param_1 + 0x9f8) != 0 || (*(int *)(param_1 + 0x9f0) != 0)) &&
      (iVar3 = FUN_008f6199(iVar1), iVar3 != 0)))) {
    FUN_008f8812(((iVar3 - param_1) + -0x120 >> 7) + 1,iVar1);
  }
  uVar7 = 1;
LAB_008f9385:
  FUN_008f15a5();
  return uVar7;
}

