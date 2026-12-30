// FUN_005f3e60 at 005f3e60

int FUN_005f3e60(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(DAT_007af928 + 4) != 0) {
    iVar1 = DAT_007af928;
    iVar2 = *(int *)(DAT_007af928 + 4);
    do {
      if (*(int *)(iVar2 + 0x10) < *param_1) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if ((iVar1 != DAT_007af928) && (*(int *)(iVar1 + 0x10) <= *param_1)) {
      return iVar1;
    }
  }
  return DAT_007af928;
}

