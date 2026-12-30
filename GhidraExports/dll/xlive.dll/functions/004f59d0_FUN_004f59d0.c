// FUN_004f59d0 at 004f59d0

void __thiscall FUN_004f59d0(undefined2 *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  size_t _Size;
  uint local_10c;
  byte local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar4 = FUN_004f4907(0x10c,param_4);
  if (iVar4 < 0) {
    *param_1 = 0xffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x84) = 0;
    *(undefined1 *)((int)param_1 + 0x109) = 0;
    uVar5 = 0;
    do {
      *(char *)((int)param_1 + uVar5 + 8) = (char)uVar5;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x100);
    local_10c = 0;
    do {
      _Size = param_3;
      if (0x100 < local_10c + param_3) {
        _Size = 0x100 - local_10c;
      }
      if (_Size != 0) {
        memcpy(local_108 + local_10c,param_2,_Size);
      }
      local_10c = local_10c + _Size;
    } while (local_10c < 0x100);
    uVar5 = 0;
    local_10c = 0;
    do {
      pbVar1 = (byte *)((int)param_1 + uVar5 + 8);
      local_10c = (uint)*pbVar1 + local_108[uVar5] + local_10c & 0xff;
      pbVar2 = (byte *)((int)param_1 + local_10c + 8);
      bVar3 = *pbVar1;
      *pbVar1 = *pbVar2;
      uVar5 = uVar5 + 1;
      *pbVar2 = bVar3;
    } while (uVar5 < 0x100);
  }
  FUN_0045228a(iVar4);
  return;
}

