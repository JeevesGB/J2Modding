// FUN_00434fed at 00434fed

undefined4 __fastcall FUN_00434fed(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_8 = 0;
    FUN_00548490(*(int *)(param_1 + 0x10),&local_8);
    FUN_0040c61c(&local_8);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00564ad0(*(int *)(param_1 + 0xc));
  }
  return 1;
}

