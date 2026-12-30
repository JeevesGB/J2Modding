// FUN_006af7e6 at 006af7e6

undefined4 __fastcall FUN_006af7e6(int param_1)

{
  int iVar1;
  
  iVar1 = WSAGetLastError();
  if (iVar1 == 0x2733) {
    return 0;
  }
  if (iVar1 == 0x2736) {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  else if (((iVar1 != 0x2745) && (iVar1 != 0x2746)) && (iVar1 == 0x2748)) {
    return 0;
  }
  return 1;
}

