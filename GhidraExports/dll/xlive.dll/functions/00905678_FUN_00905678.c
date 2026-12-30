// FUN_00905678 at 00905678

undefined4 __thiscall FUN_00905678(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0xa8);
  if (*(int *)(iVar1 + 0x24) != 0) {
    iVar2 = *(int *)(param_2 + 0xd4) + *(int *)(param_2 + 0xd0);
    iVar5 = *(int *)(param_2 + 0xd8) + *(int *)(param_2 + 0xc0);
    if (iVar2 != iVar5 && -1 < iVar2 - iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 - *(int *)(param_2 + 0xc4) < *(int *)(iVar1 + 0x24)) {
      if (*(int *)(param_2 + 0xc4) == *(int *)(param_2 + 0xc0)) {
        FUN_008f1bef(0xffffffff,0x80000);
        uVar4 = (uint)*(byte *)(*(int *)(param_2 + 8) * 0x40 + param_1 + 0xa26) * 5;
        if (uVar4 < *(uint *)(param_2 + 0x100)) {
          uVar4 = *(uint *)(param_2 + 0x100);
        }
        uVar3 = FUN_008fe61f(param_2 + 0x8c,uVar4);
        *(undefined4 *)(param_2 + 0xb4) = uVar3;
      }
      return 0;
    }
  }
  FUN_008f1bef(0xfff7ffff,0);
  if (*(int *)(param_2 + 0x108) == 0) {
    *(int *)(param_2 + 0x108) = *(int *)(param_1 + 0x48);
    *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(iVar1 + 0x2c);
  }
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x48);
  FUN_00904b9b(param_2,iVar1,*(short *)(iVar1 + 0x34) != 0);
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(iVar1 + 0x30);
  uVar3 = FUN_00904533(iVar1);
  *(undefined4 *)(param_2 + 0xa8) = uVar3;
  return 1;
}

