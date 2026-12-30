// FUN_00504235 at 00504235

void FUN_00504235(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
                *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) & 0xfffffffcU)) {
    do {
      if (iVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00466e86(iVar2);
      }
      if (*(int *)(iVar1 + 0x2a8) != param_2) {
        if (iVar2 < 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00466e86(iVar2);
        }
        if (*(int *)(iVar1 + 0x2a8) != *(int *)(param_1 + 0x20)) {
          if (iVar2 < 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_00466e86(iVar2);
          }
          FUN_0045a742(iVar1,(undefined4 *)0x0);
          if (iVar2 < 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = FUN_00466e86(iVar2);
          }
          FUN_00466ab8(*(void **)(iVar1 + 0x2a8));
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
                     *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) >> 2);
  }
  return;
}

