// FUN_00422705 at 00422705

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00422705(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_00000000;
  iVar2 = 0x2f;
  do {
    if (_DAT_00000000 == 0) {
      _DAT_00000000 = 999;
    }
    iVar2 = iVar2 + -1;
    _DAT_00000004 = 0;
  } while (iVar2 != 0);
  do {
    _DAT_00000004 = _DAT_00000004 + 1;
  } while (_DAT_00000004 < 0x30);
  if (iVar1 != *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x18) = 0x2f;
    return;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}

