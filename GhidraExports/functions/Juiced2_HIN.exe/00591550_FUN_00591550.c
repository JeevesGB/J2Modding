// FUN_00591550 at 00591550

void __fastcall FUN_00591550(int param_1)

{
  int in_EAX;
  int iVar1;
  
  *(int *)(param_1 + 0x44) = in_EAX;
  iVar1 = Ordinal_5261(*(undefined4 *)(in_EAX * 0x50 + DAT_007adba4),param_1 + 4);
  if (iVar1 != 0) {
    FUN_004320d2();
  }
  return;
}

