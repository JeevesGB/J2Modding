// FUN_008efe84 at 008efe84

void FUN_008efe84(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  SOCKET local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  ulong local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_30 = 0;
  local_2c = 0;
  iVar1 = FUN_008ee7e6();
  if ((-1 < iVar1) && (local_38 = socket(2,2,0), local_38 != 0xffffffff)) {
    local_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_28 = 2;
    puVar2 = (undefined4 *)FUN_008ef0f9(local_40);
    local_24 = *puVar2;
    local_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    local_18 = 2;
    iVar3 = WSAIoctl(local_38,0xc8000014,&local_28,0x10,&local_18,0x10,local_3c,0,0);
    iVar1 = local_30;
    if (iVar3 != -1) {
      for (; iVar1 != 0; iVar1 = FUN_008ee8e2(iVar1)) {
        if ((*(char *)(iVar1 + 0x1b0) != '\0') &&
           (uVar4 = inet_addr((char *)(iVar1 + 0x1b0)), local_14 == uVar4)) {
          FID_conflict__StringCchCopyA_12(local_34 + 0x12e,0x104,iVar1 + 8);
          break;
        }
      }
    }
    closesocket(local_38);
  }
  if (local_30 != 0) {
    FUN_008caa29(local_30);
  }
  FUN_0045228a();
  return;
}

