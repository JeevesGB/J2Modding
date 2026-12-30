// FUN_008c7b61 at 008c7b61

void __thiscall FUN_008c7b61(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  WCHAR *pWVar4;
  uint *local_64;
  undefined4 local_60;
  uint local_5c;
  int local_58;
  undefined4 local_54 [2];
  undefined4 local_4c [2];
  CHAR local_44 [24];
  WCHAR local_2c [18];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_58 = param_2;
  local_54[0] = 0;
  puVar3 = local_4c;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  pWVar4 = local_2c;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    pWVar4[0] = L'\0';
    pWVar4[1] = L'\0';
    pWVar4 = pWVar4 + 2;
  }
  *pWVar4 = L'\0';
  FUN_008c9175(local_54);
  MultiByteToWideChar(0,0,local_44,-1,local_2c,0x11);
  iVar2 = local_58;
  uVar1 = *(uint *)(param_1 + 4);
  local_5c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  local_64 = &local_5c;
  local_60 = 4;
  local_58 = FUN_009aec8b(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(local_58 + 0xc),0,
                          &local_64,1,0,0,0x80,param_1 + 0x1c);
  if (-1 < local_58) {
    local_58 = FUN_009aec8b(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar2 + 0xc),1,0,0,0,0,0
                            ,param_1 + 0x20);
    FUN_00508629(0x14,local_54[0],1,local_2c,0,0);
  }
  FUN_0045228a();
  return;
}

