// FUN_009cb5b8 at 009cb5b8

int __fastcall FUN_009cb5b8(int param_1)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  short sVar4;
  longlong lVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x7c);
  if (iVar8 == 0) {
    if ((*(int *)(param_1 + 0x2c) == 8) &&
       (psVar6 = *(short **)(param_1 + 0x78), psVar6 != (short *)0x0)) {
      psVar1 = psVar6 + 1;
      do {
        sVar4 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar4 != 0);
      psVar7 = *(short **)(param_1 + 0x74);
      psVar2 = psVar7 + 1;
      do {
        sVar4 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar4 != 0);
      uVar3 = ((int)psVar7 - (int)psVar2 >> 1) + 4 + ((int)psVar6 - (int)psVar1 >> 1);
      lVar5 = (ulonglong)uVar3 * 2;
      iVar8 = FUN_00543191(-(uint)((int)((ulonglong)lVar5 >> 0x20) != 0) | (uint)lVar5);
      *(int *)(param_1 + 0x7c) = iVar8;
      if (iVar8 != 0) {
        FUN_004d9674(iVar8,uVar3,L"%s : %s",*(undefined4 *)(param_1 + 0x78),
                     *(undefined4 *)(param_1 + 0x74));
        return *(int *)(param_1 + 0x7c);
      }
    }
    iVar8 = *(int *)(param_1 + 0x74);
  }
  return iVar8;
}

