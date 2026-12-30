// FUN_00523329 at 00523329

uint FUN_00523329(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_005702b0(param_1);
    if (iVar1 == 0) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xb);
  return 0xb;
}

