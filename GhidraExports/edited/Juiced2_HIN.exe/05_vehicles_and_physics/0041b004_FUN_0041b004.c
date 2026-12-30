// FUN_0041b004 at 0041b004

void FUN_0041b004(void)

{
  int unaff_EDI;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(*(int *)(unaff_EDI + 0x1a8) + 0x1090);
  FUN_005a82c0(&local_c);
  FUN_005a7cd0(local_8);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  local_c = *(int *)(*(int *)(unaff_EDI + 0x1a8) + 0x1098);
  FUN_005a82c0(&local_8);
  FUN_005a7cd0(local_c);
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  if ((*(byte *)(*(int *)(unaff_EDI + 0x1a8) + 0x10e4) & 1) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = 0x3f800000;
  }
  FUN_005a82c0(&local_c);
  FUN_005a7cd0(local_8);
  if (local_c != 0) {
    FUN_0056f0d0();
  }
  local_c = *(int *)(*(int *)(unaff_EDI + 0x1a8) + 0xe80);
  FUN_005a82c0(&local_8);
  FUN_005a7cd0(local_c);
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  local_c = *(int *)(*(int *)(unaff_EDI + 0x1a8) + 0xe88);
  FUN_005a82c0(&local_8);
  FUN_005a7cd0(local_c);
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return;
}

