// FUN_0051b2e8 at 0051b2e8

void __fastcall FUN_0051b2e8(undefined4 param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  int extraout_ECX;
  int extraout_EDX;
  
  if ((*(int *)(DAT_007a08e8 + 0x418) == 1) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
    iVar1 = FUN_0051b07e(param_2);
    if ((iVar1 == 0) && ((*(int *)(extraout_ECX + 0x434) == 0 || (DAT_007a09f4 == 0)))) {
      *(int *)(extraout_EDX + 0x78c + param_3 * 4) = (int)param_4;
    }
  }
  return;
}

