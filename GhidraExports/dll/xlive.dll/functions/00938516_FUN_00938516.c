// FUN_00938516 at 00938516

undefined4 FUN_00938516(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = ~DAT_00ab6418 & 1;
  if ((*(byte *)(param_1 + 2) & 8) == 0) {
    if (((iVar1 == 0x5823) || (iVar1 == 0x5812)) ||
       ((iVar1 == 0x25 && (uVar2 != 0 || param_2 != 0)))) {
      return 1;
    }
    if (((iVar1 == 0x5822) || (iVar1 == 0x5813)) ||
       ((iVar1 == 0x27 && (uVar2 != 0 || param_2 != 0)))) {
      return 2;
    }
    if (((iVar1 == 0x5820) || (iVar1 == 0x5810)) ||
       ((iVar1 == 0x26 && (uVar2 != 0 || param_2 != 0)))) {
      return 3;
    }
    if (((iVar1 == 0x5821) || (iVar1 == 0x5811)) ||
       ((iVar1 == 0x28 && (uVar2 != 0 || param_2 != 0)))) {
      return 4;
    }
    if (iVar1 == 9) {
      if (uVar2 != 0 || param_2 != 0) {
        return 7;
      }
    }
    else {
      if ((iVar1 == 0x5806) || ((iVar1 == 0x21 && (uVar2 != 0 || param_2 != 0)))) {
        return 5;
      }
      if ((iVar1 == 0x5807) || ((iVar1 == 0x22 && (uVar2 != 0 || param_2 != 0)))) {
        return 6;
      }
    }
  }
  return 0;
}

