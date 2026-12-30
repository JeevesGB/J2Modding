// FUN_0099aee8 at 0099aee8

undefined4 __thiscall FUN_0099aee8(uint *param_1,int param_2)

{
  void *_Dst;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  _Dst = *(void **)(param_2 + 0x24);
  if (param_1[0x100] < 0x18) {
    local_8 = 0x80004005;
  }
  else {
    uVar2 = *param_1;
    *(uint *)(param_2 + 0x10) = uVar2;
    *(uint *)(param_2 + 0x18) = param_1[2];
    *(uint *)(param_2 + 0x1c) = param_1[3];
    *(uint *)(param_2 + 0x20) = param_1[4];
    bVar1 = (byte)(uVar2 >> 0x1c);
    *(uint *)(param_2 + 0x24) = param_1[5];
    *(byte *)(param_2 + 0x18) = bVar1;
    if ((bVar1 == 4) || (bVar1 == 6)) {
      uVar3 = uVar2 >> 0x10 & 0xfff;
      *(void **)(param_2 + 0x24) = _Dst;
      uVar2 = *(uint *)(param_2 + 0x20);
      if (uVar3 <= *(uint *)(param_2 + 0x20)) {
        uVar2 = uVar3;
      }
      *(uint *)(param_2 + 0x20) = uVar2;
      memcpy(_Dst,param_1 + 6,uVar2);
    }
  }
  return local_8;
}

