// FUN_0051b330 at 0051b330

void __fastcall FUN_0051b330(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_ECX;
  int extraout_EDX;
  undefined4 in_XMM0_Da;
  
  if ((*(int *)(DAT_007a08e8 + 0x418) == 1) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
    iVar1 = FUN_0051b07e(param_2);
    if (((iVar1 == 0) && (*(int *)(extraout_ECX + 0x41c) == 6)) &&
       ((*(int *)(extraout_ECX + 0x434) == 0 || (DAT_007a09f4 == 0)))) {
      *(undefined4 *)(extraout_EDX + 0x764 + param_3 * 4) = in_XMM0_Da;
    }
  }
  return;
}

