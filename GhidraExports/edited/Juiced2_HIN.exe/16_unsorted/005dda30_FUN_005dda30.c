// FUN_005dda30 at 005dda30

void FUN_005dda30(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
  }
  uVar4 = 0;
  piVar3 = (int *)(iVar2 + 0x34 + param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      iVar2 = *piVar3;
      *(undefined4 *)(piVar3[1] + 0x20 + iVar2) = *param_2;
      uVar1 = piVar3[1];
      if (uVar1 < *(uint *)(iVar2 + 4)) {
        *(uint *)(iVar2 + 4) = uVar1;
      }
      if (*(uint *)(iVar2 + 8) < uVar1 + 4) {
        *(uint *)(iVar2 + 8) = uVar1 + 4;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 2;
    } while (uVar4 < *(uint *)(param_1 + 0x28));
  }
  return;
}

