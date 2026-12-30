// FUN_00bb2578 at 00bb2578

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb2578(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_EBX;
  uint unaff_EDI;
  int iStack00000008;
  
  iStack00000008 = param_1;
  if (unaff_EBX == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_00bac5e8();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_00bac5b8();
    *puVar1 = 9;
    iVar2 = -1;
  }
  else if ((param_1 < 0) || (_DAT_0001239d <= unaff_EBX)) {
    puVar1 = (undefined4 *)FUN_00bac5e8();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_00bac5b8();
    *puVar1 = 9;
    FUN_00bac058();
    iVar2 = -1;
  }
  else {
    iVar2 = (unaff_EDI & 0x1f) * 0x40;
    if ((*(byte *)(_DAT_000a3f41 + 8 + iVar2) & 1) == 0) {
      puVar1 = (undefined4 *)FUN_00bac5e8();
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_00bac5b8();
      *puVar1 = 9;
      FUN_00bac058();
      iVar2 = -1;
    }
    else {
      FUN_00bb4538();
      if ((*(byte *)(_DAT_000a3f41 + 8 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_00bac5b8();
        *puVar1 = 9;
        puVar1 = (undefined4 *)FUN_00bac5e8();
        *puVar1 = 0;
        iVar2 = -1;
      }
      else {
        iVar2 = FUN_00bb1d78();
      }
      FUN_00bb4618();
    }
  }
  return iVar2 + -4;
}

