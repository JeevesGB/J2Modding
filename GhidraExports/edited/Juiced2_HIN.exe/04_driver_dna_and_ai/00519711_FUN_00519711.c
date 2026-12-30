// FUN_00519711 at 00519711

void FUN_00519711(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0051b96d(*(int **)(DAT_007992bc + 0x30));
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0x24 + DAT_007992b4;
    if (*(int *)(iVar1 + 0x140) != 0) {
      iVar1 = *(int *)(iVar1 + 0x148);
      param_1[iVar2] = iVar1;
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          FUN_004f1a45(iVar1,(undefined1 *)0x1a,0,DAT_0078f290);
          iVar1 = FUN_004f1feb(*param_1);
          if (*(int *)(*(int *)(iVar1 + 0x10) + 4) == 1) {
            FUN_0040c113(0xffffffff);
          }
        }
        else {
          FUN_004f1a45(iVar1,(undefined1 *)0x1b,0,DAT_0078f290);
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}

