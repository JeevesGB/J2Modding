// FUN_0053bd87 at 0053bd87

int FUN_0053bd87(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00538809(param_1,0,0);
  if (iVar1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    if (((0 < DAT_00a6f068) && (iVar1 = FUN_00547355(), iVar1 != 0)) &&
       (iVar1 = FUN_0094b454(), iVar1 == 0)) {
      return -0x7ff8fadb;
    }
    iVar1 = (-(uint)(((&DAT_00a6f070)[param_1 * 0x1a0] & 1) != 0) & 0x7ff8fadb) + 0x80070525;
  }
  return iVar1;
}

