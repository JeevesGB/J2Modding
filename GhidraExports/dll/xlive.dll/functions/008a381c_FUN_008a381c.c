// FUN_008a381c at 008a381c

undefined4 __fastcall FUN_008a381c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x848);
  if ((iVar1 != 8) && (iVar1 != 9)) {
    if (iVar1 == 0xe) {
      return *(undefined4 *)(param_1 + 0x7ec);
    }
    return *(undefined4 *)(param_1 + 0x7f0);
  }
  return *(undefined4 *)(param_1 + 0x7f4);
}

