// FUN_008b22b0 at 008b22b0

void __fastcall FUN_008b22b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    FUN_009c9fb2(0);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    return;
  }
  FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar1,0xfd);
  return;
}

