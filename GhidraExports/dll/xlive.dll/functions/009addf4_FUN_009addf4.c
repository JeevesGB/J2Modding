// FUN_009addf4 at 009addf4

int FUN_009addf4(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = _stricmp(*(char **)((int)&PTR_s_ACCEPT_0048c7b8 + uVar2),param_1);
    if (iVar1 == 0) {
      return iVar3;
    }
    uVar2 = uVar2 + 0xc;
    iVar3 = iVar3 + 1;
  } while (uVar2 < 0x204);
  return -1;
}

