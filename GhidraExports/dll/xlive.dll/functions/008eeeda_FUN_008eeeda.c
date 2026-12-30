// FUN_008eeeda at 008eeeda

void __thiscall FUN_008eeeda(int param_1,int param_2)

{
  SOCKET *pSVar1;
  u_short uVar2;
  int iVar3;
  undefined1 local_34 [4];
  char local_30 [4];
  int local_2c;
  sockaddr local_28;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = 0x6f1f;
  local_12 = 0x436b;
  local_18 = 0xf689d7c8;
  local_10 = 0x8a;
  local_f = 0x53;
  local_e = 0xe5;
  local_d = 0x4f;
  local_c = 0xe3;
  local_b = 0x51;
  local_a = 0xc3;
  local_9 = 0x22;
  local_2c = param_1;
  if ((*(short *)(param_2 + 0x18) != 0) && ((*(uint *)(param_2 + 8) & 2) != 0)) {
    pSVar1 = (SOCKET *)(param_2 + 0x10);
    if ((*pSVar1 != 0xffffffff) && (*(int *)(param_1 + 0x9c) != 0)) {
      iVar3 = WSAEventSelect(*pSVar1,0,0);
      if (iVar3 == 0) {
        closesocket(*pSVar1);
        *pSVar1 = 0xffffffff;
        iVar3 = FUN_008eed7e(pSVar1);
        if (iVar3 < 0) {
          *(int *)(local_2c + 0x98) = *(int *)(local_2c + 0x98) + -1;
          goto LAB_008ef062;
        }
        iVar3 = WSAIoctl(*pSVar1,0xc8000006,&local_18,0x10,param_2 + 0x1c,4,local_34,0,0);
        if (iVar3 != -1) {
          iVar3 = WSAEventSelect(*pSVar1,*(undefined4 *)(param_2 + 0x14),1);
          if (iVar3 == 0) {
            local_30[0] = '\x01';
            local_30[1] = '\0';
            local_30[2] = '\0';
            local_30[3] = '\0';
            iVar3 = setsockopt(*pSVar1,0xffff,0x20,local_30,4);
            if (iVar3 == -1) {
              WSAGetLastError();
              goto LAB_008ef062;
            }
            local_28.sa_data[2] = '\0';
            local_28.sa_data[3] = '\0';
            local_28.sa_data[4] = '\0';
            local_28.sa_data[5] = '\0';
            local_28.sa_data[6] = '\0';
            local_28.sa_data[7] = '\0';
            local_28.sa_data[8] = '\0';
            local_28.sa_data[9] = '\0';
            local_28.sa_data[10] = '\0';
            local_28.sa_data[0xb] = '\0';
            local_28.sa_data[0xc] = '\0';
            local_28.sa_data[0xd] = '\0';
            local_28.sa_family = 2;
            local_28.sa_data[0] = '\0';
            local_28.sa_data[1] = '\0';
            uVar2 = ntohs(*(u_short *)(param_2 + 0x18));
            local_28.sa_data._0_2_ = uVar2;
            local_28.sa_data._2_4_ = *(undefined4 *)(local_2c + 0x9c);
            iVar3 = bind(*pSVar1,&local_28,0x10);
            if (iVar3 != -1) goto LAB_008ef062;
          }
          WSAGetLastError();
          goto LAB_008ef062;
        }
      }
      WSAGetLastError();
    }
  }
LAB_008ef062:
  FUN_0045228a();
  return;
}

