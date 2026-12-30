// FUN_005dd9c0 at 005dd9c0

void FUN_005dd9c0(int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
  }
  uVar4 = 0;
  piVar5 = (int *)(iVar2 + 0x34 + param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      iVar2 = *piVar5;
      _memcpy((void *)(iVar2 + 0x20 + piVar5[1]),param_2,*(size_t *)(param_1 + 0x24));
      uVar1 = piVar5[1];
      uVar3 = *(int *)(param_1 + 0x24) + uVar1;
      if (uVar1 < *(uint *)(iVar2 + 4)) {
        *(uint *)(iVar2 + 4) = uVar1;
      }
      if (*(uint *)(iVar2 + 8) < uVar3) {
        *(uint *)(iVar2 + 8) = uVar3;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 < *(uint *)(param_1 + 0x28));
  }
  return;
}

