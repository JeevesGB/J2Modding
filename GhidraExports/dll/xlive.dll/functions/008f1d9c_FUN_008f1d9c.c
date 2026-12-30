// FUN_008f1d9c at 008f1d9c

void __thiscall FUN_008f1d9c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  param_1 = iVar1 * 0x40 + 0x9e8 + param_1;
  uVar3 = (uint)*(byte *)(param_1 + 0x31) + (uint)*(byte *)(param_1 + 0x30);
  uVar2 = 0;
  if (uVar3 != 0) {
    piVar4 = *(int **)(param_1 + 0x28);
    do {
      if (*piVar4 == 0) {
        *(int *)(*(int *)(param_1 + 0x28) + uVar2 * 4) = param_2;
        break;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < uVar3);
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar3 + 1;
  *(uint *)(param_2 + 0xc) = (iVar1 << 0x10 | uVar3 & 0xffff) << 0xc | uVar2;
  FUN_008f1bef(0xffffffff,0x4000000);
  return;
}

