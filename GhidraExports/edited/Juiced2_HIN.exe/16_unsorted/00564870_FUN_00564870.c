// FUN_00564870 at 00564870

void FUN_00564870(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    iVar2 = param_1 + 0x19c;
    iVar1 = FUN_00570230(*(ushort **)
                          ((uint)(*(uint *)(param_1 + 0x1bc) < *(uint *)(param_1 + 0x1c0)) * 0x10 +
                          iVar2));
    if (iVar1 != 0) {
      uVar3 = (uint)(*(uint *)(param_1 + 0x1bc) < *(uint *)(param_1 + 0x1c0));
      if (*(uint *)(param_1 + 0x1bc + uVar3 * 4) < DAT_007698c0) {
        uVar3 = 1 - uVar3;
        *(uint *)(param_1 + 0x1bc + uVar3 * 4) = DAT_007698c0;
      }
      FUN_0040c480((undefined4 *)(uVar3 * 0x10 + iVar2));
      iVar1 = (uint)(*(uint *)(param_1 + 0x1bc) < *(uint *)(param_1 + 0x1c0)) * 0x10;
      iVar2 = *(int *)(iVar1 + 4 + iVar2) - *(int *)(iVar1 + iVar2) >> 1;
      if (((iVar2 == 0) || (iVar2 == 1)) || (param_2 != -1)) {
        *(int *)(param_1 + 0x1c8) = param_2;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x1e8);
        *(int *)(*(int *)(param_1 + 0x3c) + 0x1e8) = iVar2 + 1;
        *(int *)(param_1 + 0x1c8) = iVar2;
      }
    }
    iVar2 = *(int *)(param_1 + 0x1c4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    *(undefined4 *)(param_1 + 0x1e8) = 0;
  }
  return;
}

