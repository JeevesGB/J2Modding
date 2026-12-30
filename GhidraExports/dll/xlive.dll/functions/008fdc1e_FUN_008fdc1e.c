// FUN_008fdc1e at 008fdc1e

void __thiscall
FUN_008fdc1e(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 0xc) = param_5 + param_4;
  *(int *)(param_1 + 8) = param_4;
  iVar3 = param_1 + 0x14;
  iVar8 = 6;
  do {
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)iVar3 = iVar3;
    iVar3 = iVar3 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  pcVar4 = (char *)FUN_008fd687(param_4);
  pcVar4[2] = 'N';
  pcVar4[3] = 'E';
  pcVar4[6] = '\0';
  pcVar4[7] = '\0';
  pcVar4[1] = '\x01';
  *pcVar4 = ((char)pcVar4 - (char)param_4) + ' ';
  pcVar4[4] = '\x01';
  pcVar4[5] = '\0';
  pcVar5 = (char *)FUN_008fd6a6(pcVar4,*(undefined4 *)(param_1 + 0xc));
  pcVar4[0x22] = '\0';
  pcVar4[0x23] = '\0';
  uVar7 = (uint)((int)pcVar5 - (int)(pcVar4 + 0x20)) >> 5;
  pcVar4[0x21] = '\0';
  uVar6 = (ushort)uVar7;
  *(ushort *)(pcVar4 + 0x24) = uVar6;
  *(undefined2 *)(pcVar4 + 0x26) = *(undefined2 *)(pcVar4 + 4);
  if (uVar6 < 6) {
    iVar3 = (uVar7 & 0xffff) - 1;
  }
  else {
    iVar3 = 5;
  }
  piVar2 = (int *)(param_1 + 0x14 + iVar3 * 8);
  iVar3 = *piVar2;
  piVar1 = (int *)(pcVar4 + 0x28);
  *piVar1 = iVar3;
  *(int **)(pcVar4 + 0x2c) = piVar2;
  *(int **)(iVar3 + 4) = piVar1;
  *piVar2 = (int)piVar1;
  *pcVar5 = *(char *)(param_1 + 0xc) - (char)pcVar5;
  pcVar5[2] = 'N';
  pcVar5[3] = 'E';
  pcVar5[1] = '\x01';
  pcVar5[4] = '\x01';
  pcVar5[5] = '\0';
  *(undefined2 *)(pcVar5 + 6) = *(undefined2 *)(pcVar4 + 0x24);
  *(undefined4 *)(param_1 + 0x10) = param_6;
  return;
}

