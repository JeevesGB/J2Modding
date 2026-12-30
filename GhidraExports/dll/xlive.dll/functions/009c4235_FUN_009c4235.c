// FUN_009c4235 at 009c4235

undefined4 __thiscall FUN_009c4235(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 0x34) = param_4;
  if (param_4 == 0) {
    uVar4 = 0x80070057;
  }
  else {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x30));
    }
    lVar2 = (ulonglong)*(uint *)(param_1 + 0x34) * 0x18;
    iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    *(int *)(param_1 + 0x30) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 0x8007000e;
    }
    else {
      uVar5 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        iVar3 = 0;
        do {
          iVar1 = *(int *)(param_1 + 0x30);
          *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(param_3 + uVar5 * 8);
          *(undefined4 *)(iVar3 + 4 + iVar1) = *(undefined4 *)(param_3 + 4 + uVar5 * 8);
          *(undefined1 *)(*(int *)(param_1 + 0x30) + 8 + iVar3) = 0;
          uVar5 = uVar5 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar5 < *(uint *)(param_1 + 0x34));
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

