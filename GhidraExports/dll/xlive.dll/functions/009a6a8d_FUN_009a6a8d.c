// FUN_009a6a8d at 009a6a8d

int FUN_009a6a8d(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar2 = 0;
  uVar3 = 0x80000000;
  do {
    if ((uVar2 & param_1) != 0 || (uVar3 & param_2) != 0) {
      return iVar1;
    }
    uVar2 = uVar2 >> 1 | uVar3 << 0x1f;
    uVar3 = uVar3 >> 1;
    iVar1 = iVar1 + 1;
  } while (uVar2 != 0 || uVar3 != 0);
  return iVar1;
}

