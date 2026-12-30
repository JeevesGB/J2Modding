// FUN_008f0740 at 008f0740

void __thiscall FUN_008f0740(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  SOCKET SVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined1 local_19c [4];
  WSADATA local_198;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00ab56f8 != 0) {
    local_1b0 = 0;
    uStack_1ac = 0;
    uStack_1a8 = 0;
    uStack_1a0 = 0;
    local_1a4 = param_2[6];
    iVar2 = FUN_008f130e(&local_1b0);
    if ((-1 < iVar2) && (iVar2 = WSAStartup(0x202,&local_198), iVar2 == 0)) {
      FUN_008f0641();
      puVar5 = (undefined4 *)(param_1 + 0x10);
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *param_2;
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = FUN_008f0d48(0,0x5f80,0x5254454e);
      if (iVar2 != 0) {
        FUN_008f0c46(param_1 + 0x34,FUN_008ef753,param_1);
        FUN_008f0c46(param_1 + 0x4c,FUN_008f0630,param_1);
        *(int *)(param_1 + 0x80) = iVar2;
        *(int *)(param_1 + 0x84) = iVar2;
        *(int *)(param_1 + 0x88) = iVar2;
        *(undefined4 *)(param_1 + 0x6c) = 0x10;
        *(undefined4 *)(param_1 + 0x7c) = 0x10;
        *(int *)(param_1 + 0x8c) = iVar2 + 0x5988;
        iVar2 = param_1 + 0x90;
        *(int *)(param_1 + 0x94) = iVar2;
        *(int *)iVar2 = iVar2;
        iVar2 = WSACreateEvent();
        *(int *)(param_1 + 0xa0) = iVar2;
        if (iVar2 != 0) {
          iVar2 = WSACreateEvent();
          *(int *)(param_1 + 0xa4) = iVar2;
          if (iVar2 != 0) {
            DAT_00ab5570 = FUN_008f04e8();
            SVar3 = socket(2,2,0x11);
            *(SOCKET *)(param_1 + 0xa8) = SVar3;
            if (SVar3 != 0xffffffff) {
              *(undefined4 *)(param_1 + 0xac) = 0;
              *(undefined4 *)(param_1 + 0xb0) = 0;
              *(undefined4 *)(param_1 + 0xb4) = 0;
              *(undefined4 *)(param_1 + 0xb8) = 0;
              *(undefined4 *)(param_1 + 0xbc) = 0;
              *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xa0);
              iVar2 = WSAIoctl(*(undefined4 *)(param_1 + 0xa8),0x28000017,0,0,0,0,local_19c,
                               (undefined4 *)(param_1 + 0xac),0);
              if ((iVar2 == 0) || (iVar2 = WSAGetLastError(), iVar2 == 0x3e5)) {
                FUN_008f0c71(param_1 + 0xc0,*(undefined4 *)(param_1 + 0xa0),FUN_008eecb6,
                             FUN_008eecd4,param_1);
                cVar1 = FUN_008f152e(param_1 + 0xc0,0,0);
                if (cVar1 != '\0') {
                  uVar4 = FUN_008c922c();
                  *(undefined4 *)(param_1 + 0xe4) = uVar4;
                  uVar4 = FUN_008c9297(0x20);
                  *(undefined4 *)(param_1 + 0xe8) = uVar4;
                  uVar4 = FUN_008c9297(0x21);
                  *(undefined4 *)(param_1 + 0xec) = uVar4;
                  uVar4 = FUN_008c9297(0x22);
                  *(undefined4 *)(param_1 + 0xf0) = uVar4;
                  uVar4 = FUN_008c9297(0x23);
                  *(undefined4 *)(param_1 + 0xf4) = uVar4;
                  uVar4 = FUN_008c9297(0x24);
                  *(undefined4 *)(param_1 + 0xf8) = uVar4;
                  uVar4 = FUN_008c9297(0x25);
                  *(undefined4 *)(param_1 + 0xfc) = uVar4;
                  uVar4 = FUN_008c9297(0x26);
                  *(undefined4 *)(param_1 + 0x100) = uVar4;
                  uVar4 = FUN_008c9297(0x27);
                  *(undefined4 *)(param_1 + 0x104) = uVar4;
                  uVar4 = FUN_008c9297(0x28);
                  *(undefined4 *)(param_1 + 0x108) = uVar4;
                  uVar4 = FUN_008c9297(0x29);
                  *(undefined4 *)(param_1 + 0x10c) = uVar4;
                  uVar4 = FUN_008c9297(0x2a);
                  *(undefined4 *)(param_1 + 0x110) = uVar4;
                  uVar4 = FUN_008c9297(0x2b);
                  *(undefined4 *)(param_1 + 0x114) = uVar4;
                  uVar4 = FUN_008c9297(0x2c);
                  *(undefined4 *)(param_1 + 0x118) = uVar4;
                  uVar4 = FUN_008c9297(0x2d);
                  *(undefined4 *)(param_1 + 0x11c) = uVar4;
                  uVar4 = FUN_008c9297(0x2e);
                  *(undefined4 *)(param_1 + 0x120) = uVar4;
                  uVar4 = FUN_008c9297(0x2f);
                  *(undefined4 *)(param_1 + 0x124) = uVar4;
                  uVar4 = FUN_008c9297(0x30);
                  *(undefined4 *)(param_1 + 0x128) = uVar4;
                }
              }
              goto LAB_008f0a69;
            }
          }
        }
        WSAGetLastError();
      }
    }
  }
LAB_008f0a69:
  FUN_0045228a();
  return;
}

