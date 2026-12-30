// FUN_0089d7da at 0089d7da

void __thiscall FUN_0089d7da(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  iVar1 = FUN_0089d72b(*(undefined4 *)(param_1 + 4));
  if ((0 < iVar1) && (iVar2 = FUN_00953311(*(undefined4 *)(param_1 + 4),0,iVar1), -1 < iVar2)) {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar1 = FUN_004dc78b();
  }
  else {
    if (*(int *)(param_1 + 0xc) != 2) {
      iVar1 = 0;
      goto LAB_0089d82e;
    }
    iVar1 = FUN_004dda4d();
  }
  iVar1 = *(int *)(iVar1 + 8);
LAB_0089d82e:
  FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,iVar1);
  if (0 < iVar1) {
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}

