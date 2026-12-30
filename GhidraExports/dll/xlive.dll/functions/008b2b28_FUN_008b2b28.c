// FUN_008b2b28 at 008b2b28

void __fastcall FUN_008b2b28(int param_1)

{
  int iVar1;
  
  FUN_008a7752(0);
  iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    FUN_009c9fb2(0);
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
  }
  else {
    FUN_0087e109(0xfd);
  }
  return;
}

