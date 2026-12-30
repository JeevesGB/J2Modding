// FUN_009ad702 at 009ad702

void __fastcall FUN_009ad702(int param_1)

{
  SOCKET s;
  
  s = *(SOCKET *)(param_1 + 0x1c);
  if (s != 0xffffffff) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffb;
    if ((*(uint *)(param_1 + 0x34) & 8) != 0) {
      if ((*(uint *)(param_1 + 0x34) & 1) == 0) {
        FUN_009ad4a2(param_1,s,0);
      }
      else {
        shutdown(s,0);
      }
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffff7;
    }
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      FUN_009ad48a(param_1,*(SOCKET *)(param_1 + 0x1c));
    }
    else {
      closesocket(*(SOCKET *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return;
}

