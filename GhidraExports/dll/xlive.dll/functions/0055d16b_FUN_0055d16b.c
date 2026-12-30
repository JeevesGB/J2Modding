// FUN_0055d16b at 0055d16b

undefined4 FUN_0055d16b(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00543191(0x50);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0055cdf9();
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 3;
    uVar3 = FUN_0055d0e3(puVar2);
    return uVar3;
  }
  return 0xe;
}

