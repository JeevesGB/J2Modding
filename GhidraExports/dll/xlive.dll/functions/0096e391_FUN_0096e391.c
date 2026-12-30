// FUN_0096e391 at 0096e391

void FUN_0096e391(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00940082(3);
    }
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        FUN_0093d24e(*(int *)(param_1 + 0xc) + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x14;
      } while (iVar2 < *(int *)(param_1 + 8));
    }
  }
  return;
}

