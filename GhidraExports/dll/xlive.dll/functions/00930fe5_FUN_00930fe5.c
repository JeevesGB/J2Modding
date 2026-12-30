// FUN_00930fe5 at 00930fe5

void FUN_00930fe5(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint _Size;
  byte *pbVar5;
  void *_Dst;
  int iVar6;
  uint uVar7;
  void *_Src;
  byte *pbVar8;
  uint local_20;
  uint local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (param_1 != (uint *)0x0)) {
    iVar2 = *(int *)(&DAT_0045785c + param_3 * 4);
    uVar3 = *param_1;
    bVar1 = *(byte *)((int)param_1 + 0xb);
    uVar7 = uVar3 * iVar2;
    if (bVar1 == 1) {
      local_20 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 3) + param_2);
      pbVar8 = (byte *)((uVar7 - 1 >> 3) + param_2);
      local_14 = 7 - (uVar3 - 1 & 7);
      local_18 = 7 - (uVar7 - 1 & 7);
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          iVar6 = iVar2;
          if (0 < iVar2) {
            do {
              local_c = iVar6;
              *pbVar8 = (byte)(0x7f7f >> (7 - (byte)local_18 & 0x1f)) & *pbVar8 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 1) << ((byte)local_18 & 0x1f);
              if (local_18 == 7) {
                local_18 = 0;
                pbVar8 = pbVar8 + -1;
              }
              else {
                local_18 = local_18 + 1;
              }
              local_c = local_c + -1;
              iVar6 = local_c;
            } while (local_c != 0);
          }
          if (local_14 == 7) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 1;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else if (bVar1 == 2) {
      local_18 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 2) + param_2);
      pbVar8 = (byte *)((uVar7 - 1 >> 2) + param_2);
      local_14 = (3 - (uVar3 - 1 & 3)) * 2;
      iVar6 = (3 - (uVar7 - 1 & 3)) * 2;
      local_20 = iVar6;
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          iVar4 = iVar2;
          if (0 < iVar2) {
            do {
              local_c = iVar4;
              *pbVar8 = (byte)(0x3f3f >> (6 - (byte)iVar6 & 0x1f)) & *pbVar8 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 3) << ((byte)iVar6 & 0x1f);
              if (local_20 == 6) {
                iVar6 = 0;
                pbVar8 = pbVar8 + -1;
              }
              else {
                iVar6 = local_20 + 2;
              }
              local_c = local_c + -1;
              local_20 = iVar6;
              iVar4 = local_c;
            } while (local_c != 0);
          }
          if (local_14 == 6) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 2;
          }
          local_18 = local_18 + 1;
        } while (local_18 < *param_1);
      }
    }
    else if (bVar1 == 4) {
      local_20 = 0;
      pbVar5 = (byte *)((uVar3 - 1 >> 1) + param_2);
      pbVar8 = (byte *)((uVar7 - 1 >> 1) + param_2);
      local_14 = (uVar3 - 1 & 1) * -4 + 4;
      local_18 = (uVar7 - 1 & 1) * -4 + 4;
      if (uVar3 != 0) {
        do {
          bVar1 = *pbVar5;
          iVar6 = iVar2;
          if (0 < iVar2) {
            do {
              local_c = iVar6;
              *pbVar8 = (byte)(0xf0f >> (4 - (byte)local_18 & 0x1f)) & *pbVar8 |
                        (bVar1 >> ((byte)local_14 & 0x1f) & 0xf) << ((byte)local_18 & 0x1f);
              if (local_18 == 4) {
                local_18 = 0;
                pbVar8 = pbVar8 + -1;
              }
              else {
                local_18 = local_18 + 4;
              }
              local_c = local_c + -1;
              iVar6 = local_c;
            } while (local_c != 0);
          }
          if (local_14 == 4) {
            local_14 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            local_14 = local_14 + 4;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *param_1);
      }
    }
    else {
      _Size = (uint)(bVar1 >> 3);
      _Src = (void *)((uVar3 - 1) * _Size + param_2);
      _Dst = (void *)((uVar7 - 1) * _Size + param_2);
      if ((_Size < 9) && (local_18 = 0, uVar3 != 0)) {
        do {
          memcpy(local_10,_Src,_Size);
          local_20 = iVar2;
          if (0 < iVar2) {
            do {
              memcpy(_Dst,local_10,_Size);
              _Dst = (void *)((int)_Dst - _Size);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
          _Src = (void *)((int)_Src - _Size);
          local_18 = local_18 + 1;
        } while (local_18 < *param_1);
      }
    }
    *param_1 = uVar7;
    param_1[1] = *(byte *)((int)param_1 + 0xb) * uVar7 + 7 >> 3;
  }
  FUN_0045228a();
  return;
}

