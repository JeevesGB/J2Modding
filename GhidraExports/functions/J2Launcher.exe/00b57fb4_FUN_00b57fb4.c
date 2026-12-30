// FUN_00b57fb4 at 00b57fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b57fb4(void)

{
  int iVar1;
  uint uVar2;
  int extraout_ECX;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = FUN_00b53324();
    uVar2 = iVar1 - 2;
    if ((uVar2 != 0) || (_DAT_000142bc == 0)) break;
    (*_DAT_0000a15e)();
    uVar2 = uVar3 + 1000;
    uVar3 = uVar2;
    if (_DAT_000142a4 <= uVar2 && extraout_ECX != -1) {
      uVar3 = 0xffffffff;
    }
  } while (uVar3 != 0xffffffff);
  return uVar2 - 5;
}

