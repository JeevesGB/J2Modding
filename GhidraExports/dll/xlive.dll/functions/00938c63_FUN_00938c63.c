// FUN_00938c63 at 00938c63

uint FUN_00938c63(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(*(uint *)(iVar1 + 0xf0) >> 2) & 1;
  }
  return uVar2;
}

