// FUN_009d0a40 at 009d0a40

void FUN_009d0a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24 [3];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar2 = local_24;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_28 = param_1;
  local_24[0] = param_2;
  local_24[1] = param_3;
  local_24[2] = param_4;
  FID_conflict__StringCchCopyA_12(local_18,0x10,param_5);
  FUN_005386f9(0xfd,0x100001,param_6,&local_28,0x20);
  FUN_0045228a();
  return;
}

