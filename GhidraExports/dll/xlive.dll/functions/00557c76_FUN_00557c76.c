// FUN_00557c76 at 00557c76

uint __fastcall FUN_00557c76(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = -(uint)(*(int *)(param_1 + 0x10) != 0) & 0x8000000a;
    if (-1 < (int)uVar2) {
      FUN_00556e55(0xfe);
      FUN_00557513();
    }
  }
  else {
    FUN_00557bf4();
    iVar1 = FUN_00557262(0);
    if (-1 < iVar1) {
      uVar2 = 0x8000000a;
    }
  }
  return uVar2;
}

