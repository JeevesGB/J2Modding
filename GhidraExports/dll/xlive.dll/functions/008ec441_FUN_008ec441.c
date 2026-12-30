// FUN_008ec441 at 008ec441

void FUN_008ec441(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != 0)) {
      FUN_008ec67d(*(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        iVar1 = 0;
        do {
          FUN_008ec939(*(int *)(param_1 + 0x10) + iVar1);
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 0xc;
        } while (uVar2 < *(uint *)(param_1 + 8));
      }
      FUN_005430c2(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_005430c2(param_1);
  }
  return;
}

