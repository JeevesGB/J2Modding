// FUN_009087a4 at 009087a4

void FUN_009087a4(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  size_t _Size;
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = param_1 + 0x16;
  *puVar1 = *param_1;
  uVar2 = *param_1 >> 3 & 0x3f;
  param_1[0x17] = param_1[1];
  iVar3 = 0x38;
  if (0x37 < uVar2) {
    iVar3 = 0x78;
  }
  _Size = iVar3 - uVar2;
  memset(local_50,0,_Size);
  local_50[0] = 0x80;
  FUN_0090868c(param_1,local_50,_Size);
  FUN_0090868c(param_1,puVar1,8);
  *puVar1 = param_1[2];
  param_1[0x17] = param_1[3];
  param_1[0x18] = param_1[4];
  param_1[0x19] = param_1[5];
  memset(param_1 + 6,0,0x40);
  FUN_0045228a();
  return;
}

