// FUN_0099e9ba at 0099e9ba

undefined4 __thiscall FUN_0099e9ba(int *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t _Size;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  param_1[1] = param_2;
  param_1[2] = param_4;
  if (((param_2 < 0x10000000) && (param_4 < 0x8000000)) && (param_4 * 0x20 <= param_2 * -0x10 - 1))
  {
    local_8 = 0;
    _Size = param_2 * 0x10 + param_4 * 0x20;
    if (param_4 != 0) {
      do {
        puVar1 = (uint *)(param_5 + local_8 * 4);
        uVar6 = *puVar1;
        uVar5 = uVar6 >> 0x1c;
        if ((uVar5 == 4) || (uVar5 == 6)) {
          iVar3 = FUN_009a0fff(uVar6,0);
          uVar6 = ((*puVar1 & 0xf0000000) == 0x40000000) + 1;
          if (((uint)(0xffffffff / (ulonglong)uVar6) < (uint)*(ushort *)(iVar3 + 6)) ||
             (iVar3 = *(ushort *)(iVar3 + 6) * uVar6, -iVar3 - 1U < _Size)) goto LAB_0099ea72;
          _Size = _Size + iVar3;
        }
        local_8 = local_8 + 1;
      } while (local_8 < param_4);
    }
    if (_Size == 0) {
LAB_0099ea72:
      local_c = 0x80070057;
    }
    else {
      _Dst = (void *)FUN_00543191(_Size);
      *param_1 = (int)_Dst;
      if (_Dst == (void *)0x0) {
        local_c = 0x8007000e;
        FUN_0099e850();
      }
      else {
        memset(_Dst,0,_Size);
        iVar3 = 0;
        uVar6 = 0;
        param_1[3] = *param_1;
        param_1[4] = param_1[1] * 0x10 + *param_1;
        if (param_2 != 0) {
          do {
            *(uint *)(param_1[3] + iVar3) = *(uint *)(param_1[3] + iVar3) | 1;
            puVar2 = (undefined4 *)(param_3 + uVar6 * 4);
            *(undefined4 *)(iVar3 + 8 + param_1[3]) = *puVar2;
            iVar4 = FUN_009a115c(*puVar2,0);
            if (iVar4 != 0) {
              *(undefined4 *)(iVar3 + 4 + param_1[3]) = *(undefined4 *)(iVar4 + 8);
              *(undefined4 *)(param_1[3] + 0xc + iVar3) = *(undefined4 *)(iVar4 + 0xc);
            }
            uVar6 = uVar6 + 1;
            iVar3 = iVar3 + 0x10;
          } while (uVar6 < param_2);
        }
        param_2 = param_1[2] * 0x20 + param_1[4];
        iVar3 = 0;
        local_8 = 0;
        if (param_4 != 0) {
          do {
            *(uint *)(param_1[4] + iVar3) = *(uint *)(param_1[4] + iVar3) | 1;
            puVar1 = (uint *)(param_5 + local_8 * 4);
            *(uint *)(iVar3 + 8 + param_1[4]) = *puVar1;
            *(byte *)(iVar3 + 0x10 + param_1[4]) = (byte)(*puVar1 >> 0x1c);
            iVar4 = FUN_009a0fff(*puVar1,0);
            *(uint *)(iVar3 + 4 + param_1[4]) = (uint)*(ushort *)(iVar4 + 6);
            if (*puVar1 >> 0x1c == 4) {
              *(uint *)(iVar3 + 0x1c + param_1[4]) = param_2;
              param_2 = param_2 + (uint)*(ushort *)(iVar4 + 6) * 2;
            }
            else if (*puVar1 >> 0x1c == 6) {
              *(uint *)(iVar3 + 0x1c + param_1[4]) = param_2;
              param_2 = param_2 + *(ushort *)(iVar4 + 6);
            }
            local_8 = local_8 + 1;
            iVar3 = iVar3 + 0x20;
          } while (local_8 < param_4);
        }
      }
    }
  }
  else {
    local_c = 0x80070057;
  }
  return local_c;
}

