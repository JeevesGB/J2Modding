// FUN_0044aa25 at 0044aa25

undefined4 __fastcall FUN_0044aa25(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = FUN_0044abf2(param_1);
  if ((iVar1 != 0) && (-1 < *(int *)(param_1 + 0xc))) {
    FUN_0044ab3c(param_1);
  }
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x40a00000;
  return 1;
}

