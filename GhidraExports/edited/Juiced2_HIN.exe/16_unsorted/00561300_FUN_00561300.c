// FUN_00561300 at 00561300

void FUN_00561300(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  
  iVar4 = param_1 * 0x28;
  iVar3 = *(int *)(unaff_ESI + 0x38) + iVar4;
  iVar3 = FUN_00570230(*(ushort **)
                        ((uint)(*(uint *)(*(int *)(unaff_ESI + 0x38) + 0x20 + iVar4) <
                               *(uint *)(iVar3 + 0x24)) * 0x10 + iVar3));
  if (iVar3 != 0) {
    pbVar1 = (byte *)(param_1 + 0x78 + unaff_ESI);
    *pbVar1 = *pbVar1 | 2;
    iVar3 = *(int *)(unaff_ESI + 0x38) + iVar4;
    uVar5 = (uint)(*(uint *)(*(int *)(unaff_ESI + 0x38) + 0x20 + iVar4) < *(uint *)(iVar3 + 0x24));
    if (*(uint *)(iVar3 + 0x20 + uVar5 * 4) < DAT_007698c0) {
      uVar5 = 1 - uVar5;
      *(uint *)(iVar3 + 0x20 + uVar5 * 4) = DAT_007698c0;
    }
    FUN_0040c480((undefined4 *)(uVar5 * 0x10 + iVar3));
    iVar3 = *(int *)(unaff_ESI + 0x38) + iVar4;
    piVar2 = (int *)((uint)(*(uint *)(*(int *)(unaff_ESI + 0x38) + 0x20 + iVar4) <
                           *(uint *)(iVar3 + 0x24)) * 0x10 + iVar3);
    iVar4 = piVar2[1] - *piVar2 >> 1;
    if (((iVar4 != 0) && (iVar4 != 1)) && (param_3 == -1)) {
      iVar4 = *(int *)(*(int *)(unaff_ESI + 0x80) + 0x1e8);
      *(int *)(*(int *)(unaff_ESI + 0x80) + 0x1e8) = iVar4 + 1;
      *(int *)(unaff_ESI + 0x44 + param_1 * 4) = iVar4;
      return;
    }
    *(int *)(unaff_ESI + 0x44 + param_1 * 4) = param_3;
  }
  return;
}

