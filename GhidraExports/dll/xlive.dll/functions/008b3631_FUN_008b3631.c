// FUN_008b3631 at 008b3631

void __fastcall FUN_008b3631(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_009c9fb2(0);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  else {
    FUN_0093c616(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x3c),0xfd);
  }
  FUN_0053971c(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),0);
  return;
}

