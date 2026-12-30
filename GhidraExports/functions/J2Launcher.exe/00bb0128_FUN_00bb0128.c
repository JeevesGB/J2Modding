// FUN_00bb0128 at 00bb0128

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb0128(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_EBX;
  uint unaff_EDI;
  int iStack00000008;
  undefined1 auStack_49 [32];
  undefined4 local_29;
  undefined1 *local_9;
  
  local_9 = auStack_49;
  iStack00000008 = param_1;
  if (unaff_EBX == 0xfffffffe) {
    local_9 = auStack_49;
    puVar1 = (undefined4 *)FUN_00bac5e8();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_00bac5b8();
    *puVar1 = 9;
    iVar2 = -1;
  }
  else if ((param_1 < 0) || (_DAT_000147fa <= unaff_EBX)) {
    local_9 = auStack_49;
    puVar1 = (undefined4 *)FUN_00bac5e8();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_00bac5b8();
    *puVar1 = 9;
    local_29 = 0;
    FUN_00bac058();
    iVar2 = -1;
  }
  else {
    iVar2 = (unaff_EDI & 0x1f) * 0x40;
    if ((*(byte *)(*(int *)(((int)unaff_EBX >> 5) * 8 + 0x147d6) + 8 + iVar2) & 1) == 0) {
      _DAT_000147d2 = 0xbb01ce;
      local_9 = auStack_49;
      puVar1 = (undefined4 *)FUN_00bac5e8();
      *puVar1 = 0;
      _DAT_000147d2 = 0xbb01d7;
      puVar1 = (undefined4 *)FUN_00bac5b8();
      *puVar1 = 9;
      _DAT_000147f6 = 0;
      _DAT_000147d2 = 0xbb01f1;
      FUN_00bac058();
      iVar2 = -1;
    }
    else {
      _DAT_000147d2 = 0xbb01fd;
      FUN_00bb4538();
      if ((*(byte *)(*(int *)(((int)unaff_EBX >> 5) * 8 + 0x147d6) + 8 + iVar2) & 1) == 0) {
        _DAT_000147d2 = 0xbb0219;
        puVar1 = (undefined4 *)FUN_00bac5b8();
        *puVar1 = 9;
        iVar2 = -1;
      }
      else {
        _DAT_000147d2 = 0xbb0210;
        iVar2 = FUN_00bb0048();
      }
      _DAT_000147d2 = 0xbb022b;
      FUN_00bb4618();
    }
  }
  return iVar2 + -4;
}

