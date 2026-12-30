// FUN_00939c2b at 00939c2b

undefined4 FUN_00939c2b(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0xf0) & 0x2000) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

