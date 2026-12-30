// FUN_00958894 at 00958894

bool FUN_00958894(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6160);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = ((byte)*(undefined4 *)(iVar1 + 0x94) & 1) == 1;
  }
  return bVar2;
}

