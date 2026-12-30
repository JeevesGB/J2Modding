// FUN_0044a3a4 at 0044a3a4

void FUN_0044a3a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_007992b0;
  *(int *)(DAT_007992b0 + 0x2c) = *(int *)(DAT_007992b0 + 0x2c) + 1;
  if (*(int *)(iVar1 + 0x2c) == 1) {
    FUN_004f651d();
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004f7af0();
      iVar3 = DAT_007992b4;
      if (*(int *)(iVar1 + 0x2c) == 2) {
        if (*(int *)(*(int *)(*(int *)(DAT_007992b4 + 0x14c) + 0x10) + 4) == 1) {
          iVar2 = 1;
          iVar1 = FUN_00516b31(-1);
          FUN_0051af7b(iVar1,iVar2);
        }
        if (*(int *)(*(int *)(*(int *)(iVar3 + 0x170) + 0x10) + 4) == 1) {
          iVar3 = 0;
          iVar1 = FUN_00516b31(-1);
          FUN_0051af7b(iVar1,iVar3);
        }
      }
      FUN_004f52f6(DAT_007992a8,0);
      return;
    }
    FUN_004f651d();
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
  FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
  FUN_0041c384();
  return;
}

