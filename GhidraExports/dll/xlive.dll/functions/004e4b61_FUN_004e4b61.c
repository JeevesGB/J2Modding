// FUN_004e4b61 at 004e4b61

int FUN_004e4b61(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  if ((param_2 != 0) && (uVar2 = 0, param_1 != 0)) {
    do {
      if ((*(uint *)(param_2 + uVar2 * 4) & 0xf0000000) == 0x40000000) {
        iVar1 = iVar1 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1);
  }
  return iVar1;
}

