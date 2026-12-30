// FUN_00917b10 at 00917b10

int __fastcall FUN_00917b10(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    local_c = param_1;
    local_8 = param_1;
    FUN_00911120();
    local_c = *(int *)(param_1 + 4);
    local_8 = local_c;
    iVar1 = FUN_00917a45(&local_c);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

