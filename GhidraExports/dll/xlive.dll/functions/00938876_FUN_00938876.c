// FUN_00938876 at 00938876

bool FUN_00938876(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6110);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = (*(byte *)(iVar1 + 0x10) & 2) == 2;
  }
  return bVar2;
}

