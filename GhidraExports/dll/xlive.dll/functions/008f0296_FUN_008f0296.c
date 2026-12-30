// FUN_008f0296 at 008f0296

void __thiscall FUN_008f0296(int param_1,u_short param_2,int *param_3)

{
  int *piVar1;
  u_short uVar2;
  int *piVar3;
  int iVar4;
  char local_28 [4];
  int *local_24;
  int local_20;
  int local_1c;
  sockaddr local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_3;
  local_1c = param_1;
  if ((3 < *(uint *)(param_1 + 0x98)) || (*(int *)(param_1 + 0x9c) == 0)) goto LAB_008f03f9;
  piVar3 = (int *)FUN_008f0d48(0,0x44,0x5254454e);
  if ((piVar3 != (int *)0x0) && (iVar4 = FUN_008efb7d(piVar3), -1 < iVar4)) {
    local_28[0] = '\x01';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    iVar4 = setsockopt(piVar3[4],0xffff,0x20,local_28,4);
    if (iVar4 != -1) {
      local_18.sa_data[6] = '\0';
      local_18.sa_data[7] = '\0';
      local_18.sa_data[8] = '\0';
      local_18.sa_data[9] = '\0';
      local_18.sa_data[10] = '\0';
      local_18.sa_data[0xb] = '\0';
      local_18.sa_data[0xc] = '\0';
      local_18.sa_data[0xd] = '\0';
      local_18.sa_family = 2;
      local_18.sa_data._0_2_ = param_2;
      local_18.sa_data._2_2_ = SUB42(*(undefined4 *)(local_1c + 0x9c),0);
      local_18.sa_data._4_2_ = SUB42((uint)*(undefined4 *)(local_1c + 0x9c) >> 0x10,0);
      iVar4 = bind(piVar3[4],&local_18,0x10);
      if (iVar4 != -1) {
        local_18.sa_data[0] = '\0';
        local_18.sa_data[1] = '\0';
        local_18.sa_data[2] = '\0';
        local_18.sa_data[3] = '\0';
        local_18.sa_data[4] = '\0';
        local_18.sa_data[5] = '\0';
        local_18.sa_data[6] = '\0';
        local_18.sa_data[7] = '\0';
        local_18.sa_data[8] = '\0';
        local_18.sa_data[9] = '\0';
        local_18.sa_data[10] = '\0';
        local_18.sa_data[0xb] = '\0';
        local_18.sa_data[0xc] = '\0';
        local_18.sa_data[0xd] = '\0';
        local_18.sa_family = 2;
        local_20 = 0x10;
        iVar4 = getsockname(piVar3[4],&local_18,&local_20);
        if (iVar4 != -1) {
          uVar2 = ntohs(local_18.sa_data._0_2_);
          *(u_short *)(piVar3 + 6) = uVar2;
          iVar4 = FUN_008eee87(piVar3);
          if (-1 < iVar4) {
            piVar1 = *(int **)(local_1c + 0x94);
            *piVar3 = local_1c + 0x90;
            piVar3[1] = (int)piVar1;
            *piVar1 = (int)piVar3;
            *(int **)(local_1c + 0x94) = piVar3;
            if (local_24 != (int *)0x0) {
              *local_24 = (int)piVar3;
            }
            piVar3 = (int *)0x0;
          }
          goto LAB_008f03eb;
        }
      }
    }
    WSAGetLastError();
  }
LAB_008f03eb:
  if (piVar3 != (int *)0x0) {
    FUN_008efcaf(piVar3);
  }
LAB_008f03f9:
  FUN_0045228a();
  return;
}

