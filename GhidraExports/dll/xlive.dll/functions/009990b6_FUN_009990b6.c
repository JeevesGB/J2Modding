// FUN_009990b6 at 009990b6

void __fastcall FUN_009990b6(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0x40;
  iVar1 = FUN_0099a22c(0x8000,&local_8,(undefined2 *)(param_1 + 0x28));
  if (iVar1 < 0) {
    *(undefined2 *)(param_1 + 0x28) = 0;
    local_8 = 1;
  }
  *(int *)(param_1 + 0xa8) = local_8 * 2 + 0x28;
  return;
}

