// FUN_0098ee19 at 0098ee19

undefined4
FUN_0098ee19(int *param_1,int param_2,void *param_3,uint param_4,uint param_5,int param_6,
            int param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *extraout_ECX;
  undefined4 *puVar6;
  int iVar7;
  void *_Dst;
  uint *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 local_8;
  
  iVar4 = param_5;
  iVar3 = param_2;
  local_8 = 0;
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == (void *)0x0)) {
    local_8 = 0x80070057;
  }
  else {
    *param_1 = 0;
    if (((param_4 != 0) && (param_5 != 0)) || ((param_6 != 0 && (param_7 != 0)))) {
      param_2 = 0;
      if (((param_6 != 0) && (param_7 != 0)) && (param_6 != 0)) {
        puVar6 = (undefined4 *)(param_7 + 8);
        param_2 = param_6;
        iVar7 = param_6;
        do {
          uVar10 = FUN_0098ec91(puVar6[-2]);
          puVar6 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
          extraout_ECX[-1] = (int)uVar10;
          uVar2 = puVar6[-1];
          extraout_ECX[1] = 0;
          *extraout_ECX = uVar2;
          extraout_ECX[-2] = *puVar6;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      _Dst = (void *)((param_6 + param_4) * 0x10 + iVar3);
      if (param_3 < _Dst) {
LAB_0098ef78:
        local_8 = 0x80155207;
      }
      else {
        if (((param_4 != 0) && (param_5 != 0)) && (param_5 = 0, param_4 != 0)) {
          puVar9 = (uint *)(param_2 * 0x10 + 8 + iVar3);
          puVar8 = (uint *)(iVar4 + 0x10);
          do {
            uVar5 = FUN_0098ec91(puVar8[-4]);
            puVar9[-1] = uVar5;
            puVar9[-2] = puVar8[2];
            bVar1 = (byte)puVar8[-2];
            if (bVar1 == 1) {
LAB_0098ef4e:
              uVar5 = *puVar8;
              *puVar9 = uVar5;
              puVar9[1] = (int)uVar5 >> 0x1f;
            }
            else if (bVar1 < 2) {
LAB_0098ef13:
              local_8 = 0x80004005;
            }
            else if (bVar1 < 4) {
LAB_0098ef42:
              *puVar9 = *puVar8;
              puVar9[1] = puVar8[1];
            }
            else {
              if (bVar1 != 4) {
                if (bVar1 == 5) goto LAB_0098ef4e;
                if (bVar1 != 6) {
                  if (bVar1 != 7) goto LAB_0098ef13;
                  goto LAB_0098ef42;
                }
              }
              *(short *)puVar9 = (short)*puVar8;
              *(void **)((int)puVar9 + 2) = _Dst;
              if ((uint)((int)param_3 - (int)_Dst) < *puVar8) goto LAB_0098ef78;
              memcpy_s(_Dst,*puVar8,(void *)puVar8[1],*puVar8);
              _Dst = (void *)((int)_Dst + *puVar8);
            }
            param_2 = param_2 + 1;
            puVar9 = puVar9 + 4;
            param_5 = param_5 + 1;
            puVar8 = puVar8 + 8;
          } while (param_5 < param_4);
        }
        *param_1 = param_2;
      }
    }
  }
  return local_8;
}

