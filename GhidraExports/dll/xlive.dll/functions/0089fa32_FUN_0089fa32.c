// FUN_0089fa32 at 0089fa32

undefined4
FUN_0089fa32(int param_1,ushort param_2,ushort param_3,ushort *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  ushort *puVar1;
  void *_Src;
  ushort uVar2;
  int iVar3;
  size_t _Size;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  uVar6 = (uint)param_6 & 0xffff;
  _Size = 0;
  uVar2 = 0;
  puVar7 = param_5;
  while( true ) {
    if (param_3 <= uVar2) {
      if ((ushort)uVar6 == 0) {
        iVar4 = (uint)param_3 * 0x32;
        uVar6 = _Size + iVar4;
        if (uVar6 < 0x10000) {
          uVar2 = (ushort)uVar6;
          *param_4 = uVar2;
          if (uVar2 <= param_2) {
            if (param_1 != 0) {
              pvVar5 = (void *)(iVar4 + param_1);
              memset(pvVar5,0,_Size);
              param_6 = param_5;
              if (param_3 != 0) {
                puVar7 = (undefined4 *)(param_1 + 0xc);
                _param_3 = (uint)param_3;
                do {
                  puVar7[-3] = *param_6;
                  puVar7[-2] = param_6[1];
                  puVar7[-1] = param_6[2];
                  *puVar7 = param_6[3];
                  puVar7[1] = param_6[4];
                  puVar7[2] = param_6[5];
                  puVar7[3] = param_6[6];
                  puVar7[4] = param_6[7];
                  puVar7[5] = param_6[8];
                  *(undefined2 *)(puVar7 + 6) = *(undefined2 *)(param_6 + 9);
                  *(undefined2 *)((int)puVar7 + 0x1a) = *(undefined2 *)((int)param_6 + 0x26);
                  *(undefined2 *)(puVar7 + 7) = *(undefined2 *)(param_6 + 10);
                  memcpy_s(pvVar5,(uint)*(ushort *)((int)param_6 + 0x2a),
                           (void *)((int)param_6 + 0x2e),(uint)*(ushort *)((int)param_6 + 0x2a));
                  *(void **)((int)puVar7 + 0x1e) = pvVar5;
                  _Src = (void *)((int)param_6 + 0x2e + (uint)*(ushort *)((int)param_6 + 0x2a));
                  pvVar5 = (void *)((int)pvVar5 + *(ushort *)((int)param_6 + 0x2a) + 2);
                  memcpy_s(pvVar5,(uint)*(ushort *)(param_6 + 0xb),_Src,
                           (uint)*(ushort *)(param_6 + 0xb));
                  *(void **)((int)puVar7 + 0x22) = pvVar5;
                  puVar1 = (ushort *)(param_6 + 0xb);
                  param_6 = (undefined4 *)((int)_Src + (uint)*puVar1);
                  puVar7 = (undefined4 *)((int)puVar7 + 0x32);
                  _param_3 = _param_3 - 1;
                  pvVar5 = (void *)((int)pvVar5 + *puVar1 + 2);
                } while (_param_3 != 0);
              }
            }
            return 0;
          }
          return 1;
        }
      }
      return 0x4003;
    }
    if ((ushort)uVar6 < 0x2e) {
      return 0x4003;
    }
    if ((ushort)(uVar6 + 0xffd2) < *(ushort *)((int)puVar7 + 0x2a)) break;
    iVar4 = (uVar6 + 0xffd2) - (uint)*(ushort *)((int)puVar7 + 0x2a);
    if ((ushort)iVar4 < *(ushort *)(puVar7 + 0xb)) {
      return 0x4003;
    }
    iVar3 = (uint)*(ushort *)((int)puVar7 + 0x2a) + (uint)*(ushort *)(puVar7 + 0xb);
    uVar6 = iVar4 - (uint)*(ushort *)(puVar7 + 0xb);
    uVar2 = uVar2 + 1;
    _Size = _Size + 4 + iVar3;
    puVar7 = (undefined4 *)((int)puVar7 + iVar3 + 0x2e);
  }
  return 0x4003;
}

