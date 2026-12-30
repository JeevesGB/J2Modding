// FUN_0041b204 at 0041b204

void FUN_0041b204(void)

{
  int unaff_EDI;
  undefined4 in_XMM0_Da;
  int local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(*(int *)(unaff_EDI + 0x1a8) + 0xf4c);
  FUN_005a82c0(&local_c);
  FUN_005a7cd0(local_8);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  FUN_005a82c0(&local_c);
  FUN_0045e500();
  FUN_005a7cd0(in_XMM0_Da);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  return;
}

