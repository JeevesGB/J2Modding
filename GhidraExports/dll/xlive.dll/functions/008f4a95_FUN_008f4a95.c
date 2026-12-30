// FUN_008f4a95 at 008f4a95

int FUN_008f4a95(short param_1,int param_2,short param_3,char param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  uVar3 = 3;
LAB_008f4b0c:
  do {
    iVar4 = FUN_008f1d72(iVar4);
    if (iVar4 == 0) {
      return iVar2;
    }
  } while ((((~(*(uint *)(iVar4 + 0x28) >> 0xb) & 1) != (uint)(param_4 == '\x02')) ||
           (*(short *)(iVar4 + 0x6e) != param_1)) ||
          ((uVar1 = 0, param_5 != 0 && ((*(uint *)(iVar4 + 0x28) & 0x10000000) != 0))));
  if (*(int *)(iVar4 + 0x68) != param_2) goto code_r0x008f4ae6;
  goto LAB_008f4aed;
code_r0x008f4ae6:
  if (*(int *)(iVar4 + 0x68) == 0) {
    uVar1 = 1;
LAB_008f4aed:
    if (*(short *)(iVar4 + 0x6c) != param_3) {
      if (*(short *)(iVar4 + 0x6c) != 0) goto LAB_008f4b0c;
      uVar1 = uVar1 + 1;
    }
    if (uVar1 == 0) {
      return iVar4;
    }
    if (uVar1 < uVar3) {
      iVar2 = iVar4;
      uVar3 = uVar1;
    }
  }
  goto LAB_008f4b0c;
}

