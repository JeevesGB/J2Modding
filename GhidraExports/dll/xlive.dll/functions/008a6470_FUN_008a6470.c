// FUN_008a6470 at 008a6470

undefined4 __fastcall FUN_008a6470(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x848) == 0x11) {
    iVar1 = FUN_00543191(0x60);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
      iVar1 = FUN_008a6388(*(undefined4 *)(iVar1 + 0x840),*(undefined4 *)(iVar1 + 0x844),
                           *(undefined4 *)(iVar1 + 0x890));
    }
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    iVar1 = FUN_00543191(0x60);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_008a6362(*(undefined4 *)(*(int *)(param_1 + 4) + 0x840),
                           *(undefined4 *)(*(int *)(param_1 + 4) + 0x844));
    }
    *(int *)(param_1 + 0xc) = iVar1;
  }
  if (iVar1 != 0) {
    uVar2 = FUN_008a627b();
    return uVar2;
  }
  return 0x8007000e;
}

