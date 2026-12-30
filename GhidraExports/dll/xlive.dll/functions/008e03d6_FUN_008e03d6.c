// FUN_008e03d6 at 008e03d6

short __thiscall FUN_008e03d6(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  iVar5 = *(int *)(param_1 + 0x3f60 + param_2 * 4);
  sVar2 = *(short *)(iVar5 + 0xc);
  uVar1 = 0;
  sVar3 = *(short *)(iVar5 + 0x10);
  sVar4 = *(short *)(iVar5 + 0x12);
  if (sVar2 != 0) {
    do {
      if ((*(char *)(iVar5 + (uVar1 + 4) * 0x10) == '\0') &&
         (iVar6 = (uint)uVar1 * 0x10 + iVar5, *(char *)(iVar6 + 0x41) == '\0')) {
        uVar7 = (uint)(ushort)((sVar4 + -1) - *(short *)(iVar6 + 0x42));
        *(undefined4 *)(param_3 + uVar7 * 8) = *(undefined4 *)(iVar6 + 0x38);
        *(undefined4 *)(param_3 + 4 + uVar7 * 8) = *(undefined4 *)(iVar6 + 0x3c);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(iVar5 + 0xc));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  return sVar2 - sVar3;
}

