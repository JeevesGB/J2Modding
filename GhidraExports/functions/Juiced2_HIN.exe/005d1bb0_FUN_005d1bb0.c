// FUN_005d1bb0 at 005d1bb0

int FUN_005d1bb0(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(DAT_007ae834 + 4) != 0) {
    iVar1 = DAT_007ae834;
    iVar2 = *(int *)(DAT_007ae834 + 4);
    do {
      if (*(uint *)(iVar2 + 0x10) < *param_1) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if ((iVar1 != DAT_007ae834) && (*(uint *)(iVar1 + 0x10) <= *param_1)) {
      return iVar1;
    }
  }
  return DAT_007ae834;
}

