// FUN_008a806a at 008a806a

void __fastcall FUN_008a806a(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    FUN_009c9fb2(0);
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0x4c7;
  }
  else {
    FUN_0087e109(0xfd);
  }
  return;
}

