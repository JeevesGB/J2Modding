// FUN_00460f90 at 00460f90

void __fastcall FUN_00460f90(int param_1)

{
  uint uVar1;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14 [4];
  
  FUN_0047f29c((uint *)(param_1 + 0x10));
  if (local_20 != DAT_007a5fe0) {
    FUN_0047f25b();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    FUN_0047eeff();
    local_18 = uVar1;
    FUN_0047eeff();
    FUN_004800c4(&local_18);
    FUN_0040c61c(local_14);
    FUN_0040c61c(&local_1c);
  }
  return;
}

