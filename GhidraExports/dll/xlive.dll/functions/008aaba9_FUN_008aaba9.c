// FUN_008aaba9 at 008aaba9

void __fastcall FUN_008aaba9(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    return;
  }
  FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar1,0xfd);
  return;
}

