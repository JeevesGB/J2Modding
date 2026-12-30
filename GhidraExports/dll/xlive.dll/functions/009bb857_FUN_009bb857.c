// FUN_009bb857 at 009bb857

int __thiscall
FUN_009bb857(int param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char *_Src;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  uint local_18;
  uint local_c;
  
  _Src = (char *)((int)param_2 + param_3);
  param_3 = 0;
  while ((param_2 < _Src && (_Src[-1] != ':'))) {
    param_3 = param_3 + 1;
    _Src = _Src + -1;
  }
  local_18 = 0xffffffff;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x8ec) * 0x4c + 0x42c + param_1);
  puVar1[1] = 0;
  uVar6 = *(uint *)(param_1 + 0x8ec);
  param_2 = (int *)0x0;
  if (uVar6 == 0) {
    if (param_3 == (*(undefined4 **)(param_1 + 0x41c))[1]) {
      bVar9 = true;
      pcVar7 = (char *)**(undefined4 **)(param_1 + 0x41c);
      do {
        if (param_3 == 0) break;
        param_3 = param_3 - 1;
        bVar9 = *_Src == *pcVar7;
        _Src = _Src + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar9);
      if (bVar9) {
        param_2 = *(int **)(param_1 + 0x41c);
        memset(puVar1 + 3,0,0x40);
        goto LAB_009bb9b1;
      }
    }
  }
  else if (uVar6 < 0x10) {
    piVar2 = *(int **)(uVar6 * 0x4c + 0x3e0 + param_1);
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
      if (*piVar2 == 0) {
LAB_009bb977:
        param_2 = piVar3;
        if ((param_2 != (int *)0x0) && (*param_2 != 0)) goto LAB_009bb9b1;
      }
      else {
        local_c = 0;
        if (piVar2[5] != 0) {
          puVar4 = (undefined4 *)piVar2[6];
          do {
            piVar3 = (int *)*puVar4;
            if ((char *)*piVar3 == (char *)0x0) goto LAB_009bb977;
            if (param_3 == piVar3[1]) {
              bVar9 = true;
              uVar6 = param_3;
              pcVar7 = _Src;
              pcVar8 = (char *)*piVar3;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                bVar9 = *pcVar7 == *pcVar8;
                pcVar7 = pcVar7 + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar9);
              if (bVar9) {
                local_18 = local_c;
                memset(puVar1 + 3,0,0x40);
                goto LAB_009bb977;
              }
            }
            local_c = local_c + 1;
            puVar4 = puVar4 + 1;
          } while (local_c < (uint)piVar2[5]);
        }
      }
    }
    if (0x3f < param_3) {
      param_3 = 0x3f;
    }
    memcpy_s(puVar1 + 3,0x40,_Src,param_3);
    *(undefined1 *)((int)puVar1 + param_3 + 0xc) = 0;
LAB_009bb9b1:
    *puVar1 = param_2;
    puVar1[2] = local_18;
    if (((param_2 != (int *)0x0) && ((code *)param_2[2] != (code *)0x0)) &&
       (iVar5 = (*(code *)param_2[2])
                          (*(undefined4 *)(param_1 + 0x418),param_1 + 0x42c,
                           *(undefined4 *)(param_1 + 0x8ec),param_4,param_5), iVar5 != 0)) {
      return iVar5;
    }
    *(int *)(param_1 + 0x8ec) = *(int *)(param_1 + 0x8ec) + 1;
    *(undefined4 *)(param_1 + 0x428) = 0;
    return 0;
  }
  return -0x7ff8fff5;
}

