// FUN_004d406e at 004d406e

undefined4 __fastcall FUN_004d406e(int param_1)

{
  char *pcVar1;
  undefined4 extraout_ECX;
  
  pcVar1 = FUN_004dfdf4((int *)(*(int *)(param_1 + 0x18) + 0xc),(undefined4 *)(param_1 + 4));
  FUN_00673640(extraout_ECX,(undefined4 *)pcVar1);
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}

