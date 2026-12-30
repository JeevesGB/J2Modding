// FUN_008ef073 at 008ef073

void __thiscall FUN_008ef073(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
      WSACloseEvent(*(int *)(param_2 + 0x14));
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    if (*(SOCKET *)(param_2 + 0x10) != 0xffffffff) {
      closesocket(*(SOCKET *)(param_2 + 0x10));
      *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
    }
    *(undefined4 *)(param_2 + 8) = 0;
    puVar2 = (undefined4 *)(param_2 + 0x20);
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined2 *)(param_2 + 0x18) = 0;
  }
  return;
}

