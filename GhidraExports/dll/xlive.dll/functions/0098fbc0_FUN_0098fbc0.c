// FUN_0098fbc0 at 0098fbc0

void __thiscall
FUN_0098fbc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  u_short uVar1;
  int iVar2;
  DWORD DVar3;
  undefined1 local_68 [4];
  undefined4 local_64;
  u_short local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  HANDLE local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = 0;
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  local_3c = (HANDLE)0x0;
  local_5c = param_3;
  local_54 = param_5;
  local_34 = 0;
  local_38 = 0;
  local_58 = param_2;
  local_50 = param_4;
  iVar2 = Ordinal_5334(0x10,local_68);
  if (iVar2 == 0) {
    local_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    local_18 = 2;
    uVar1 = htons(local_60);
    local_18 = CONCAT22(uVar1,(undefined2)local_18);
    local_14 = local_64;
    if (*(int *)(param_1 + 0xa4) == -1) {
      iVar2 = FUN_004d4bd4(2,2,0x11);
      *(int *)(param_1 + 0xa4) = iVar2;
      if (iVar2 == -1) {
        GetLastError();
        goto LAB_0098fd58;
      }
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      local_30 = 10;
      local_28 = 2;
      do {
        do {
          FUN_004d3ac5(&local_2c,2);
        } while ((ushort)local_2c < 0x1389);
        uVar1 = htons((ushort)local_2c);
        local_28 = CONCAT22(uVar1,(undefined2)local_28);
        iVar2 = FUN_004d4c4e(*(undefined4 *)(param_1 + 0xa4),&local_28,0x10);
        if (iVar2 == 0) break;
        DVar3 = GetLastError();
        if (DVar3 != 0x2740) goto LAB_0098fd58;
        local_30 = local_30 + -1;
        local_2c = 0;
      } while (local_30 != 0);
    }
    local_3c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    FUN_004d4d12(*(undefined4 *)(param_1 + 0xa4),&local_54,1,&local_34,&local_38,0,0,&local_4c,0);
    WSAGetLastError();
    local_2c = 0;
    do {
      local_30 = 0;
      iVar2 = FUN_004d4d7e(*(undefined4 *)(param_1 + 0xa4),&local_5c,1,&local_30,0,&local_18,0x10,0,
                           0);
      if (iVar2 == -1) break;
      DVar3 = WaitForSingleObject(local_3c,1000);
      if (DVar3 == 0) {
        iVar2 = FUN_004d4c9f(*(undefined4 *)(param_1 + 0xa4),&local_4c,&local_34,1,&local_38);
        if (iVar2 != 0) goto LAB_0098fd58;
        break;
      }
      local_2c = local_2c + 1;
    } while (local_2c < 3);
    WSAGetLastError();
  }
LAB_0098fd58:
  if (local_3c != (HANDLE)0x0) {
    Ordinal_5251(local_3c);
  }
  if (*(int *)(param_1 + 0xa4) != -1) {
    FUN_004d4cbe(*(int *)(param_1 + 0xa4));
  }
  FUN_0045228a();
  return;
}

