// FUN_0094cf2e at 0094cf2e

bool FUN_0094cf2e(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6260);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = ((byte)*(undefined4 *)(iVar1 + 0x28) & 1) == 1;
  }
  return bVar2;
}

