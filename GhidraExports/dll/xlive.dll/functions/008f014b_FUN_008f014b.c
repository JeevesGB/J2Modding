// FUN_008f014b at 008f014b

void __fastcall FUN_008f014b(int param_1)

{
  int iVar1;
  
  FUN_008ef25b();
  if (*(SOCKET *)(param_1 + 0xa8) != 0xffffffff) {
    closesocket(*(SOCKET *)(param_1 + 0xa8));
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    WSACloseEvent(*(int *)(param_1 + 0xa4));
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    WSACloseEvent(*(int *)(param_1 + 0xa0));
  }
  iVar1 = *(int *)(param_1 + 0x68);
  while (0 < iVar1) {
    FUN_008fe5a0();
    iVar1 = *(int *)(param_1 + 0x68);
  }
  FUN_008efb44(param_1 + 0x90);
  WSACleanup();
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_008caa29(*(int *)(param_1 + 0x80));
  }
  FUN_008f134d();
  return;
}

