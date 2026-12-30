// FUN_009a5b45 at 009a5b45

undefined4
FUN_009a5b45(short *param_1,int param_2,uint param_3,char param_4,int param_5,int param_6,
            uint *param_7,int *param_8,undefined4 param_9,undefined4 param_10)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  short *psVar8;
  uint *puVar9;
  uint uVar10;
  
  memset(param_8,0,0x38);
  param_8[5] = param_2;
  param_8[0xc] = param_5;
  *param_8 = (int)param_1;
  param_8[8] = param_3;
  param_8[0xd] = param_6;
  if (param_1 == (short *)0x0) {
    return 0xc000000d;
  }
  if (param_3 < 0x40) {
    return 0xc000007b;
  }
  if ((short *)((int)param_1 + param_3) < param_1) {
    return 0xc000007b;
  }
  if (*param_1 == 0x5a4d) {
    uVar3 = *(uint *)(param_1 + 0x1e);
    if (uVar3 == 0) {
      return 0xc000007b;
    }
    if (param_3 < uVar3) {
      return 0xc000007b;
    }
    if (param_3 - uVar3 < 0xf9) {
      return 0xc000007b;
    }
    psVar8 = (short *)(uVar3 + (int)param_1);
    param_8[1] = (int)psVar8;
    if ((short *)((int)param_1 + param_3) < psVar8 + 0x7c) {
      return 0xc000007b;
    }
    if (psVar8 < param_1 + 0x20) {
      return 0xc000007b;
    }
  }
  else {
    if (*param_1 != 0x4550) {
      return 0xc000007b;
    }
    param_8[1] = (int)param_1;
  }
  piVar7 = (int *)param_8[1];
  if (param_3 < (uint)((int)piVar7 + (0xf8 - (int)param_1))) {
    return 0xc000000d;
  }
  if (*piVar7 != 0x4550) {
    return 0xc000007b;
  }
  if ((short)piVar7[5] == 0) {
    return 0xc000007b;
  }
  if (param_4 != '\0') {
    sVar1 = (short)piVar7[1];
    if ((sVar1 != 0x14c) && (sVar1 != 0x1c0)) {
      if (sVar1 == 0x200) {
        param_8[7] = 0x2000;
        goto LAB_009a5c36;
      }
      if (sVar1 != -0x799c) {
        return 0xc000007b;
      }
    }
    param_8[7] = 0x1000;
  }
LAB_009a5c36:
  iVar2 = param_8[1];
  if (((2 < *(byte *)(iVar2 + 0x1a)) || (4 < *(byte *)(iVar2 + 0x1b))) &&
     ((sVar1 = *(short *)(iVar2 + 0x18), sVar1 == 0x10b || (sVar1 == 0x20b)))) {
    if (sVar1 == 0x10b) {
      if (((param_4 != '\0') && (*(short *)(iVar2 + 4) != 0x14c)) &&
         (*(short *)(iVar2 + 4) != 0x1c0)) {
        return 0xc000007b;
      }
      FUN_009a5a4f(param_9,param_10,(iVar2 - (int)param_1) + 0x58,4);
      puVar9 = (uint *)(iVar2 + 0x98);
    }
    else {
      if (((param_4 != '\0') && (*(short *)(iVar2 + 4) != 0x200)) &&
         (*(short *)(iVar2 + 4) != -0x799c)) {
        return 0xc000007b;
      }
      FUN_009a5a4f(param_9,param_10,(iVar2 - (int)param_1) + 0x58,4);
      puVar9 = (uint *)(iVar2 + 0xa8);
    }
    param_8[6] = *(int *)(iVar2 + 0x54);
    param_8[2] = *(int *)(iVar2 + 0x38);
    uVar3 = *(uint *)(iVar2 + 0x3c);
    if (((param_8[6] != 0) && ((uint)param_8[6] < (uint)param_8[5])) &&
       ((uVar3 != 0 &&
        (((((uVar3 & uVar3 - 1) == 0 && (uVar5 = param_8[2], (uVar5 & uVar5 - 1) == 0)) &&
          (uVar3 <= uVar5)) && (((uVar3 & 0x1ff) == 0 || (uVar3 == uVar5)))))))) {
      param_8[3] = (uint)*(ushort *)(param_8[1] + 6);
      uVar3 = *(ushort *)(param_8[1] + 0x14) + 0x18 + param_8[1];
      uVar5 = param_8[3] * 0x28 + uVar3;
      param_8[4] = uVar3;
      if ((uVar3 < uVar5) && (uVar5 <= *param_8 + param_3)) {
        _param_4 = 0;
        if (param_8[3] != 0) {
          puVar6 = (uint *)(uVar3 + 0x10);
          do {
            uVar4 = *puVar6;
            uVar5 = puVar6[1] + uVar4;
            if (uVar5 < puVar6[1]) {
              return 0xc000007b;
            }
            if ((uint)param_8[5] < uVar5) {
              return 0xc000007b;
            }
            if (param_8[2] + -1 + uVar4 < uVar4) {
              return 0xc000007b;
            }
            _param_4 = _param_4 + 1;
            puVar6 = puVar6 + 10;
          } while (_param_4 < (uint)param_8[3]);
        }
        uVar5 = puVar9[1];
        uVar4 = *puVar9;
        if (param_7 != (uint *)0x0) {
          if ((uVar4 == 0) || (uVar5 == 0)) {
            *param_7 = 0;
            param_7[1] = 0;
          }
          else {
            if ((uint)param_8[5] < uVar4) {
              return 0xc000007b;
            }
            if (uVar5 + uVar4 != param_8[5]) {
              return 0xc000007b;
            }
            if (uVar5 + uVar4 < uVar4) {
              return 0xc000007b;
            }
            if (uVar4 < (uint)param_8[6]) {
              return 0xc000007b;
            }
            if ((uVar4 & 3) != 0) {
              return 0xc000007b;
            }
            uVar10 = 0;
            if (param_8[3] != 0) {
              piVar7 = (int *)(uVar3 + 0x10);
              do {
                if ((piVar7[1] != 0) && (uVar4 < (uint)(*piVar7 + piVar7[1]))) {
                  return 0xc000007b;
                }
                uVar10 = uVar10 + 1;
                piVar7 = piVar7 + 10;
              } while (uVar10 < (uint)param_8[3]);
            }
            *param_7 = uVar4;
            param_7[1] = uVar5;
          }
        }
        FUN_009a5a4f(param_9,param_10,(int)puVar9 - *param_8,8);
        FUN_009a5a4f(param_9,param_10,uVar4,uVar5);
        return 0;
      }
    }
  }
  return 0xc000007b;
}

