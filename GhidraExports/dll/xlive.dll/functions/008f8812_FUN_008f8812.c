// FUN_008f8812 at 008f8812

void __thiscall FUN_008f8812(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *_Dst;
  undefined4 *puVar4;
  byte *local_480;
  undefined1 local_478 [4];
  undefined4 local_474;
  byte local_470 [1128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(param_3 + 0x14);
  _Dst = local_470;
  if (param_3 == *(int *)(param_1 + 0x44c)) {
    local_474 = *(undefined4 *)(param_1 + 0x9f8);
    local_480 = (byte *)(param_1 + 0x9f0);
    if (*(int *)local_480 != 0) {
      for (puVar4 = (undefined4 *)(param_1 + 0x450); puVar4 < (undefined4 *)(param_1 + 0x9f0);
          puVar4 = puVar4 + 0x5a) {
        bVar1 = *local_480;
        if (bVar1 != 0) {
          *_Dst = bVar1;
          *(undefined4 *)(_Dst + 1) = *puVar4;
          *(undefined4 *)(_Dst + 5) = puVar4[1];
          pbVar3 = _Dst + 9;
          if ((bVar1 & 1) != 0) {
            *(undefined4 *)(_Dst + 9) = puVar4[0x11];
            pbVar3 = _Dst + 0xd;
          }
          _Dst = pbVar3;
          if ((bVar1 & 2) != 0) {
            *(undefined4 *)_Dst = puVar4[0x16];
            *(undefined4 *)(_Dst + 4) = puVar4[0x17];
            _Dst = _Dst + 8;
          }
          if ((bVar1 & 4) != 0) {
            *_Dst = *(byte *)(puVar4 + 0x18);
            _Dst = _Dst + 1;
            if (puVar4[0x18] != 0) {
              memcpy(_Dst,puVar4 + 0x19,puVar4[0x18]);
              _Dst = _Dst + puVar4[0x18];
            }
          }
          if ((bVar1 & 8) != 0) {
            *(undefined4 *)_Dst = puVar4[0x12];
            _Dst = _Dst + 4;
          }
        }
        local_480 = local_480 + 1;
      }
    }
  }
  else {
    local_474 = 0;
  }
  FUN_008f8718(param_2,param_3,0x5302,&local_474,_Dst + (-4 - (int)local_478),0,0);
  if (((*(int *)(param_3 + 0x14) != iVar2 && -1 < *(int *)(param_3 + 0x14) - iVar2) &&
      (*(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x48),
      param_3 == *(int *)(param_1 + 0x44c))) &&
     (*(undefined4 *)(param_1 + 0x9f8) = 0, *(int *)(param_1 + 0x9f0) != 0)) {
    *(undefined4 *)(param_1 + 0x9f4) = *(undefined4 *)(param_3 + 0x14);
  }
  FUN_0045228a();
  return;
}

