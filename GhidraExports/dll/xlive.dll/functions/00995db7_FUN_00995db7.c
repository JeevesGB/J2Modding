// FUN_00995db7 at 00995db7

void __thiscall FUN_00995db7(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x200);
  iVar5 = 0;
  if (iVar3 < *(int *)(param_1 + 500)) {
    psVar4 = (short *)(iVar3 + param_1);
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    iVar5 = ((int)psVar4 - (int)psVar1 >> 1) + 1;
  }
  if ((param_2 != 0) && (iVar5 != 0)) {
    iVar3 = FUN_00992b34(*(undefined4 *)(param_1 + 0x1f8),iVar3 + param_1,
                         *(uint *)(param_1 + 0x1fc) >> 1);
    *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + iVar3 * -2;
    *(int *)(param_1 + 0x1f8) = iVar3 * 2 + *(int *)(param_1 + 0x1f8);
  }
  *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + iVar5 * 2;
  return;
}

