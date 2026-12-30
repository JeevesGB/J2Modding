// FUN_009050ec at 009050ec

int FUN_009050ec(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0xa1) < *(byte *)(param_1 + 0xa2)) {
    iVar1 = FUN_008f5316(*(undefined4 *)(param_1 + 8),1);
    if (iVar1 != 0) {
      FUN_00904e6c(iVar1);
      if ((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) {
        FUN_008f1bef(0xffffffff,0x20000000);
      }
      if (*(int *)(param_1 + 0x58) != 0) {
        FUN_008f1d31(*(int *)(param_1 + 0x58),*(uint *)(param_1 + 0x28) & 0x43b);
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

