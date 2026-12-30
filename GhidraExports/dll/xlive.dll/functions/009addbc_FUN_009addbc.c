// FUN_009addbc at 009addbc

uint __thiscall FUN_009addbc(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x2c8);
  while( true ) {
    if ((char *)*puVar2 == (char *)0x0) {
      return 0xffffffff;
    }
    iVar1 = _stricmp((char *)*puVar2,param_2);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 3;
    if (7 < uVar3) {
      return 0xffffffff;
    }
  }
  return uVar3;
}

