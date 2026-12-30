// FUN_00848b32 at 00848b32

int __fastcall FUN_00848b32(int param_1)

{
  int iVar1;
  uint uVar2;
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
    iVar1 = FUN_00847c7f();
    if (-1 < iVar1) {
      return 3;
    }
    break;
  case 1:
    iVar1 = FUN_00847e33();
    if ((iVar1 == 0) && (iVar1 = FUN_008457c3(), -1 < iVar1)) {
      if ((*(char *)(param_1 + 0x34) != '\0') && (uVar2 = 0, *(int *)(param_1 + 0x40) != 0)) {
        do {
          iVar1 = FUN_008483db();
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x40));
      }
      *(undefined4 *)(param_1 + 0xc) = 2;
      iVar1 = FUN_0084578a();
      if (-1 < iVar1) {
        return 3;
      }
      FUN_00847501(1,&DAT_004365b0);
    }
    break;
  case 2:
    iVar1 = FUN_008485ec();
    if (iVar1 == 0) {
      return 3;
    }
    break;
  case 3:
    return -0x7fafffc4;
  default:
    return -0x7fafffee;
  }
  return iVar1;
}

