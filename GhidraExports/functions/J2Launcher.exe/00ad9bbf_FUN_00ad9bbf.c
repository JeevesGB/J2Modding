// FUN_00ad9bbf at 00ad9bbf

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ad9bbf(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != 1) {
    iVar1 = 0;
    iVar2 = -0x3715376;
    do {
      if (*(int *)(iVar2 + 0x3726156) == param_2) {
        iVar1 = iVar2 + 0x3726152;
        (*(code *)(_DAT_00010350 ^ 0xf231a4fd))(iVar1,1,iVar2);
        *(undefined4 *)(iVar1 + 0x3726152) = 0;
        *(undefined4 *)(iVar1 + 0x3726156) = 0;
        return;
      }
      iVar2 = iVar2 + 8;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x80);
  }
  return;
}

