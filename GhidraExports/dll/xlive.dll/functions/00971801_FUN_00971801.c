// FUN_00971801 at 00971801

int __thiscall FUN_00971801(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *_Dst;
  undefined4 *_Dst_00;
  ushort *puVar5;
  undefined4 uVar6;
  undefined4 local_10;
  int *local_c;
  uint local_8;
  
  _Dst = (undefined4 *)FUN_0097033a(0x638);
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x638);
    *_Dst = 0;
    _Dst[5] = param_2;
    _Dst_00 = (undefined4 *)FUN_0097033a(0x7f8);
    _Dst[0x18d] = _Dst_00;
    if (_Dst_00 != (undefined4 *)0x0) {
      memset(_Dst_00,0,0x7f8);
      local_8 = FUN_0096ee71(*(undefined4 *)(param_1 + 0x81c),0x20,&local_10);
      if (-1 < (int)local_8) {
        local_8 = 0;
        *_Dst_00 = local_10;
        _Dst_00[1] = local_c;
        if (*(int *)(param_1 + 0x820) != 0) {
          local_c = (int *)(param_1 + 0x824);
          puVar4 = _Dst_00;
          do {
            puVar2 = (undefined4 *)*local_c;
            local_8 = local_8 + 1;
            local_c = local_c + 1;
            puVar4[2] = *puVar2;
            puVar4[3] = puVar2[1];
            puVar4 = puVar4 + 2;
          } while (local_8 < *(uint *)(param_1 + 0x820));
        }
        local_8 = 0;
        if (param_4 != 0) {
          do {
            puVar1 = (uint *)(param_3 + local_8 * 4);
            uVar3 = *puVar1;
            if (uVar3 < 0x100) {
              puVar5 = (ushort *)(_Dst_00 + 0x38);
              *(char *)(_Dst_00 + (uint)*puVar5 * 2 + 0x39) = (char)*puVar1;
            }
            else {
              puVar5 = (ushort *)((int)_Dst_00 + 0xe2);
              _Dst_00[(uint)*puVar5 * 3 + 0x79] = uVar3;
            }
            *puVar5 = *puVar5 + 1;
            local_8 = local_8 + 1;
          } while (local_8 < param_4);
        }
        local_8 = 0;
        if (param_2 != 0) {
          uVar6 = FUN_0096e92e(2,_Dst + 6);
          _Dst[9] = uVar6;
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffdfffff | 0x100000;
        }
        _Dst[1] = 5;
        FUN_0096f1d1(_Dst);
        *param_5 = _Dst;
        return local_8;
      }
      goto LAB_0097182a;
    }
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
  local_8 = -0x7feafff8;
LAB_0097182a:
  *param_5 = 0;
  if (_Dst != (undefined4 *)0x0) {
    FUN_009717bb(_Dst);
  }
  return local_8;
}

