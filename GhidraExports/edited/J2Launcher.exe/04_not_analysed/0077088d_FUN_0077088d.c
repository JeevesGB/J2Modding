// FUN_0077088d at 0077088d

uint FUN_0077088d(int *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  bVar2 = false;
  uVar3 = 0;
  if (param_1 == (int *)0x0) {
    return uVar3;
  }
  if (param_1[1] == 0x102) {
    bVar2 = true;
  }
  else if (param_1[1] != 2) {
    return 0xffffffff;
  }
  iVar1 = *param_1;
  if (iVar1 < 5) {
    if (param_1[2] == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = 0;
      if (0 < iVar1) {
        do {
          uVar3 = uVar3 << 8 | (uint)*(byte *)(param_1[2] + iVar4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
      if (bVar2) {
        uVar3 = -uVar3;
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

