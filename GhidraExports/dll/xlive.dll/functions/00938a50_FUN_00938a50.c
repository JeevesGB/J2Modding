// FUN_00938a50 at 00938a50

bool FUN_00938a50(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6120);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = ((byte)*(undefined4 *)(iVar1 + 8) & 1) == 1;
  }
  return bVar2;
}

