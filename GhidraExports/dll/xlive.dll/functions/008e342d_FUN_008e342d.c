// FUN_008e342d at 008e342d

undefined4 __fastcall FUN_008e342d(int param_1)

{
  int iVar1;
  int *piVar2;
  uint local_8;
  
  local_8 = 0;
  piVar2 = (int *)(param_1 + 0xb52c);
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) == 0x3e5) {
        return 1;
      }
      if (*(int *)(iVar1 + 0x24) != 0) {
        FUN_005430c2(*(int *)(iVar1 + 0x24));
      }
      FUN_008d2631(iVar1);
      *piVar2 = 0;
    }
    local_8 = local_8 + 1;
    piVar2 = piVar2 + 1;
  } while (local_8 < 4);
  return 0;
}

