// FUN_00918784 at 00918784

undefined4 __thiscall FUN_00918784(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00938516(param_2,0);
  iVar2 = *param_2;
  if (((iVar2 == 0x5800) || (iVar2 == 0x5814)) ||
     (((iVar2 == 0xd || (iVar2 == 0x20)) && (((byte)DAT_00ab6418 & 1) == 0)))) {
    iVar2 = FUN_00917f5a();
  }
  else {
    if (iVar1 < 1) {
      return 0;
    }
    if (iVar1 < 3) {
      iVar2 = FUN_00916f1c(iVar1);
    }
    else if (iVar1 == 3) {
      if (((*(byte *)(param_1 + 0x10) & 1) != 0) || (iVar2 = FUN_00916f1c(3), iVar2 != 0))
      goto LAB_0091885e;
      uVar3 = *(undefined4 *)(param_1 + 0x54);
LAB_00918811:
      iVar2 = FUN_00916e1c(uVar3);
    }
    else {
      if (iVar1 == 4) {
        if (((*(byte *)(param_1 + 0x10) & 2) != 0) || (iVar2 = FUN_00916f1c(4), iVar2 != 0))
        goto LAB_0091885e;
        uVar3 = *(undefined4 *)(param_1 + 0x54);
      }
      else {
        if (iVar1 == 5) {
          uVar3 = *(undefined4 *)(param_1 + 0x40);
          goto LAB_00918811;
        }
        if (iVar1 != 6) {
          if (iVar1 != 7) {
            return 0;
          }
          iVar2 = FUN_00917e2b(param_2[2] & 2);
          goto LAB_0091885a;
        }
        uVar3 = *(undefined4 *)(param_1 + 0x40);
      }
      iVar2 = FUN_00916e99(uVar3);
    }
  }
LAB_0091885a:
  if (iVar2 == 0) {
    return 0;
  }
LAB_0091885e:
  *param_3 = 1;
  return 0;
}

