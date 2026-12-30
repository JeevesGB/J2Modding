// FUN_008ea50c at 008ea50c

void __fastcall FUN_008ea50c(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0x70a;
  iVar1 = FUN_00982ac9(param_1 + 8000,&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_00982a47(&local_8);
    if (-1 < iVar1) {
      iVar1 = FUN_00982a47(&local_c);
      if (-1 < iVar1) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = local_8;
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = local_c;
      }
    }
  }
  return;
}

