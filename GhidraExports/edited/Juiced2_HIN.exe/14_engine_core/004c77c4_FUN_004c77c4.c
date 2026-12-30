// FUN_004c77c4 at 004c77c4

void __fastcall FUN_004c77c4(int param_1)

{
  int iVar1;
  int extraout_ECX;
  
  if (((*(int *)(DAT_007992a8 + 0x1c) == 1) && (*(int *)(param_1 + 8) != 0)) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x30) == 0)) {
    iVar1 = FUN_004c4138();
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x278);
      *(undefined4 *)(iVar1 + 0x7c) = *(undefined4 *)(extraout_ECX + 0x20);
      *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(extraout_ECX + 0x24);
    }
  }
  return;
}

