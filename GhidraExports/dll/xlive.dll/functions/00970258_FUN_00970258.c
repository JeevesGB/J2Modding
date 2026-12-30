// FUN_00970258 at 00970258

void __fastcall FUN_00970258(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_58 [4];
  undefined4 local_54;
  int local_50;
  undefined1 local_4c [36];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  int iStack_10;
  int iStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_008ede70(2,local_4c);
  if ((((uVar1 & 4) != 0) && (FUN_0096f738(&local_50), local_50 != 0)) &&
     (iVar2 = FUN_008edd61(2,local_50,&local_54), iVar2 == 0)) {
    local_18 = 2;
    local_14 = local_54;
    local_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_28 = 2;
    iStack_10 = iVar2;
    iStack_c = iVar2;
    WSAIoctl(*(undefined4 *)(param_1 + 0x18),0xc8000014,&local_18,0x10,&local_28,0x10,local_58,0,0);
  }
  FUN_0045228a();
  return;
}

