// FUN_0098eccd at 0098eccd

undefined4
FUN_0098eccd(uint *param_1,uint param_2,void *param_3,uint param_4,int param_5,uint param_6,
            uint param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *extraout_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  void *_Dst;
  undefined8 uVar9;
  undefined4 local_8;
  
  iVar4 = param_7;
  iVar3 = param_2;
  uVar5 = 0;
  local_8 = 0;
  if (((param_1 == (uint *)0x0) || (param_2 == 0)) || (param_3 == (void *)0x0)) {
    local_8 = 0x80070057;
  }
  else {
    *param_1 = 0;
    if (((param_4 != 0) && (param_5 != 0)) || ((param_6 != 0 && (param_7 != 0)))) {
      param_7 = 0;
      if (param_6 != 0) {
        param_7 = param_6;
        do {
          uVar9 = FUN_0098ec91(*(undefined4 *)(iVar4 + uVar5 * 8));
          iVar6 = (int)((ulonglong)uVar9 >> 0x20);
          *extraout_ECX = (int)uVar9;
          uVar2 = *(undefined4 *)(iVar4 + 4 + iVar6 * 8);
          extraout_ECX[2] = 0;
          extraout_ECX[1] = uVar2;
          uVar5 = iVar6 + 1;
        } while (uVar5 < param_6);
      }
      _Dst = (void *)((param_4 + param_6) * 0xc + param_2);
      if (param_3 < _Dst) {
LAB_0098edff:
        local_8 = 0x80155207;
      }
      else {
        param_2 = 0;
        if (param_4 != 0) {
          puVar7 = (uint *)(param_7 * 0xc + 4 + iVar3);
          puVar8 = (uint *)(param_5 + 0x10);
          do {
            uVar5 = FUN_0098ec91(puVar8[-4]);
            puVar7[-1] = uVar5;
            bVar1 = (byte)puVar8[-2];
            if (bVar1 == 1) {
LAB_0098edd9:
              uVar5 = *puVar8;
              *puVar7 = uVar5;
              puVar7[1] = (int)uVar5 >> 0x1f;
            }
            else if (bVar1 < 2) {
LAB_0098ed9e:
              local_8 = 0x80004005;
            }
            else if (bVar1 < 4) {
LAB_0098edcd:
              *puVar7 = *puVar8;
              puVar7[1] = puVar8[1];
            }
            else {
              if (bVar1 != 4) {
                if (bVar1 == 5) goto LAB_0098edd9;
                if (bVar1 != 6) {
                  if (bVar1 != 7) goto LAB_0098ed9e;
                  goto LAB_0098edcd;
                }
              }
              *(short *)puVar7 = (short)*puVar8;
              *(void **)((int)puVar7 + 2) = _Dst;
              if ((uint)((int)param_3 - (int)_Dst) < *puVar8) goto LAB_0098edff;
              memcpy_s(_Dst,*puVar8,(void *)puVar8[1],*puVar8);
              _Dst = (void *)((int)_Dst + *puVar8);
            }
            param_7 = param_7 + 1;
            puVar7 = puVar7 + 3;
            param_2 = param_2 + 1;
            puVar8 = puVar8 + 6;
          } while (param_2 < param_4);
        }
        *param_1 = param_7;
      }
    }
  }
  return local_8;
}

