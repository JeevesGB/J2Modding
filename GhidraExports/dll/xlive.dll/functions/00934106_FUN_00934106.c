// FUN_00934106 at 00934106

int FUN_00934106(int param_1,int param_2,int param_3,int param_4)

{
  size_t _Size;
  byte *pbVar1;
  undefined4 *puVar2;
  size_t sVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *_Dst;
  byte *_Dst_00;
  
  _Size = *(size_t *)(param_2 + 4);
  if (_Size == 0) {
    iVar5 = 0;
  }
  else {
    if ((param_3 != 0) &&
       ((*(int *)(param_1 + 4) == 0 ||
        ((*(byte *)(*(int *)(param_1 + 0x10) + -1 + *(int *)(param_1 + 4)) & 0x80) != 0)))) {
      param_3 = 0;
    }
    iVar5 = FUN_009340b9();
    if (-1 < iVar5) {
      _Dst_00 = (byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 4));
      _Dst = (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 8);
      if (param_4 == 0) {
        memcpy(_Dst,*(void **)(param_2 + 0xc),_Size << 3);
        memcpy(_Dst_00,*(void **)(param_2 + 0x10),_Size);
      }
      else {
        pbVar6 = (byte *)(*(int *)(param_2 + 0x10) + _Size);
        pbVar1 = _Dst_00;
        puVar2 = (undefined4 *)(*(int *)(param_2 + 0xc) + _Size * 8);
        sVar3 = _Size;
        while (sVar3 = sVar3 - 1, -1 < (int)sVar3) {
          *_Dst = puVar2[-2];
          _Dst[1] = puVar2[-1];
          _Dst = _Dst + 2;
          pbVar6 = pbVar6 + -1;
          *pbVar1 = *pbVar6;
          pbVar1 = pbVar1 + 1;
          puVar2 = puVar2 + -2;
        }
        bVar4 = _Dst_00[_Size - 1] & 0xf9 | 1;
        if ((*_Dst_00 & 0x80) != 0) {
          bVar4 = _Dst_00[_Size - 1] & 0xf9 | 0x81;
        }
        _Dst_00[_Size - 1] = bVar4;
      }
      if (param_3 == 0) {
        *_Dst_00 = *_Dst_00 & 0xf8;
      }
      else {
        *_Dst_00 = *_Dst_00 & 0xf9 | 1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + _Size;
    }
  }
  return iVar5;
}

