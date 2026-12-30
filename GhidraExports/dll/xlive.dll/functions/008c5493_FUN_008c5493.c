// FUN_008c5493 at 008c5493

undefined4 __thiscall FUN_008c5493(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == *(int *)(param_1 + 0x10)) {
    iVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      FID_conflict__StringCchCopyW_12
                (*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18),
                 *(undefined4 *)(*(int *)(param_1 + 0x24) + 4),iVar2);
    }
  }
  else {
    if (param_2 != *(int *)(param_1 + 0xc)) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  uVar3 = -(uint)(*(int *)(param_1 + 0x20) != 0) & 0x4c7;
  if (DAT_00a7b498 == 0) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0x24) + 0x1c);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar3;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 4) = 0;
      *(uint *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0x18) = uVar3;
    }
    FUN_0087e109(0xfd);
  }
  else {
    FUN_008c4ffb(uVar3);
  }
  return 0;
}

