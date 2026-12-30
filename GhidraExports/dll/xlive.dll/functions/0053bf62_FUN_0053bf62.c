// FUN_0053bf62 at 0053bf62

uint FUN_0053bf62(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(&DAT_00a6f070 + param_1 * 0x1a0);
  if (0 < DAT_00a6f068) {
    iVar1 = FUN_00547355();
    if (iVar1 != 0) {
      iVar1 = FUN_0094b454();
      if (iVar1 == 0) {
        uVar2 = uVar2 & 0xfffffff8;
      }
    }
  }
  return uVar2;
}

