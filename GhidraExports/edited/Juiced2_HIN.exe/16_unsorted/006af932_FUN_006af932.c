// FUN_006af932 at 006af932

undefined4 __fastcall FUN_006af932(int param_1)

{
  int iVar1;
  
  if (*(SOCKET *)(param_1 + 0x14) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    return 0;
  }
  iVar1 = closesocket(*(SOCKET *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  if ((iVar1 == -1) && (iVar1 = FUN_006af7e6(param_1), iVar1 != 0)) {
    return 0;
  }
  return 1;
}

