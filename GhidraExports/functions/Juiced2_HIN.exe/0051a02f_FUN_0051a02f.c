// FUN_0051a02f at 0051a02f

void __fastcall FUN_0051a02f(undefined4 param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  int unaff_ESI;
  int unaff_EDI;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  uVar2 = *(undefined4 *)(unaff_ESI + 0x14);
  FUN_00570730(param_1,local_8c,"SetCash: Old = %d");
  piVar1 = (int *)(unaff_ESI + 0x14);
  *piVar1 = *piVar1 + unaff_EDI;
  if (*piVar1 < 0) {
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
  }
  if (1000000 < *(int *)(unaff_ESI + 0x14)) {
    FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x8a);
    uVar2 = extraout_ECX;
  }
  if (100000000 < *(int *)(unaff_ESI + 0x14)) {
    FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x8b);
    uVar2 = extraout_ECX_00;
  }
  FUN_00570730(uVar2,local_8c,"SetCash: Added = %d");
  FUN_00570730(extraout_ECX_01,local_8c,"SetCash: New = %d");
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

