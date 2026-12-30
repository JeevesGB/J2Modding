// FUN_004b689f at 004b689f

void FUN_004b689f(void *param_1,void *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (int)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
                *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) & 0xfffffffcU)) {
    do {
      if (iVar3 < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00466e86(iVar3);
      }
      pvVar1 = *(void **)(iVar2 + 0x2a8);
      if ((pvVar1 != param_1) && (pvVar1 != param_2)) {
        if (iVar3 < 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00466e86(iVar3);
        }
        FUN_0045a742(iVar2,(undefined4 *)0x0);
        if (pvVar1 != (void *)0x0) {
          FUN_00466ab8(pvVar1);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
                     *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) >> 2);
  }
  return;
}

