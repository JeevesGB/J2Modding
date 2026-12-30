// FUN_008ea4b5 at 008ea4b5

int __fastcall FUN_008ea4b5(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_00982f5d(&local_c);
  if (-1 < iVar1) {
    if (local_c == 0 && local_8 == 0) {
      FUN_009836e7(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c));
      *(undefined4 *)(param_1 + 0x10) = 0xb;
    }
    else {
      iVar1 = FUN_008d7e3f();
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

