// FUN_008ea037 at 008ea037

void __fastcall FUN_008ea037(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008e99e7();
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x1f88) = 0;
    FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
    iVar1 = FUN_00982a47(param_1 + 0x1f80);
    if (-1 < iVar1) {
      iVar1 = FUN_00982a47(param_1 + 0x1f84);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x34bc) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x34cc) = 0;
        FUN_009a4dc5();
      }
    }
  }
  return;
}

