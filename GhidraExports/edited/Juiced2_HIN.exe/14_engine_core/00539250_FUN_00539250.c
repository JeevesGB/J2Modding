// FUN_00539250 at 00539250

uint __fastcall FUN_00539250(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (1 < *(uint *)(param_1 + 0x58)) {
    iVar2 = 0x2c;
    do {
      if (((*(uint *)(param_1 + 100) & 1 << ((byte)uVar1 & 0x1f)) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x54) + 0x1c + iVar2) < 3)) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (uVar1 < *(uint *)(param_1 + 0x58));
  }
  return 0;
}

