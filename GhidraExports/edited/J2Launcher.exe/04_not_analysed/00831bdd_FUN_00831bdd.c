// FUN_00831bdd at 00831bdd

undefined4 FUN_00831bdd(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0xff;
  iVar5 = 0;
  do {
    iVar4 = (iVar3 + iVar5) / 2;
    iVar1 = _strcmp(param_1,*(char **)(iVar4 * 8 + 0xc96380));
    if (iVar1 == 0) {
      return *(undefined4 *)(iVar4 * 8 + 0xc96384);
    }
    if (iVar1 < 0) {
      iVar3 = iVar4;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
  } while (iVar4 < iVar3);
  iVar5 = ((iVar3 + iVar4) / 2) * 8;
  iVar3 = _strcmp(param_1,*(char **)(iVar5 + 0xc96380));
  if (iVar3 == 0) {
    uVar2 = *(undefined4 *)(iVar5 + 0xc96384);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

