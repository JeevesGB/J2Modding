// FUN_0058e6f0 at 0058e6f0

void FUN_0058e6f0(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20) == 3) {
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xb0) = 0x20;
    if ((param_2 & 1) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 2;
    }
    if ((param_2 & 2) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 8;
    }
    if ((param_2 & 4) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 4;
    }
    iVar2 = FUN_0057bd80();
    if (iVar2 == 1) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 4;
      puVar1 = (uint *)(*(int *)(param_1 + 0x16c) + 0xb0);
      *puVar1 = *puVar1 | 0x10;
    }
    iVar2 = Ordinal_5322(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x80),
                         *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xb0),param_3,param_4,0);
    if (iVar2 != 0) {
      FUN_004320d2();
    }
  }
  return;
}

