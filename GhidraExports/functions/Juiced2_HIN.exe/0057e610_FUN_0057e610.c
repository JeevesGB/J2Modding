// FUN_0057e610 at 0057e610

void FUN_0057e610(uint param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_ECX;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  
  pbVar1 = param_2;
  uVar3 = param_1;
  if ((param_3 < 6) || (iVar2 = FUN_005896f0(), iVar2 == *(int *)(param_1 + 0xbc))) {
    iVar6 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac);
    iVar2 = iVar6 >> 0x1f;
    param_1 = 0;
    if (iVar6 / 0x14 + iVar2 != iVar2) {
      param_2 = (byte *)0x0;
      puVar9 = (uint *)(*(int *)(uVar3 + 0xac) + 8);
      do {
        if (*puVar9 <= param_3) {
          pbVar7 = param_2 + *(int *)(uVar3 + 0xac);
          pbVar8 = pbVar1;
          for (uVar5 = *(uint *)(pbVar7 + 8); 3 < uVar5; uVar5 = uVar5 - 4) {
            if (*(int *)pbVar8 != *(int *)pbVar7) goto LAB_0057e71e;
            pbVar7 = pbVar7 + 4;
            pbVar8 = pbVar8 + 4;
          }
          if (uVar5 == 0) {
LAB_0057e77b:
            iVar6 = 0;
          }
          else {
LAB_0057e71e:
            iVar2 = (uint)*pbVar8 - (uint)*pbVar7;
            if (iVar2 == 0) {
              if (uVar5 == 1) goto LAB_0057e77b;
              iVar2 = (uint)pbVar8[1] - (uint)pbVar7[1];
              if (iVar2 == 0) {
                if (uVar5 == 2) goto LAB_0057e77b;
                iVar2 = (uint)pbVar8[2] - (uint)pbVar7[2];
                if (iVar2 == 0) {
                  if ((uVar5 == 3) || (iVar2 = (uint)pbVar8[3] - (uint)pbVar7[3], iVar2 == 0))
                  goto LAB_0057e77b;
                }
              }
            }
            iVar6 = 1;
            if (iVar2 < 1) {
              iVar6 = -1;
            }
          }
          if (iVar6 == 0) {
            iVar2 = *(int *)(uVar3 + 0xac) + param_1 * 0x14;
            (**(code **)(iVar2 + 0xc))(pbVar1,param_3,param_4,*(undefined4 *)(iVar2 + 0x10));
            return;
          }
        }
        param_2 = param_2 + 0x14;
        param_1 = param_1 + 1;
        puVar9 = puVar9 + 5;
        if ((uint)((*(int *)(uVar3 + 0xb0) - *(int *)(uVar3 + 0xac)) / 0x14) <= param_1) {
          return;
        }
      } while( true );
    }
  }
  else {
    iVar6 = extraout_ECX;
    if ((param_2[2] & 2) != 0) {
      uVar3 = 6;
      iVar6 = 1;
      if (6 < param_3) {
        do {
          iVar6 = iVar6 * 0xb275d + 0x269ec3;
          param_2[uVar3] = param_2[uVar3] ^ (byte)iVar6;
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_3);
      }
    }
    if (((param_2[2] & 1) == 0) ||
       (uVar4 = FUN_0057df70(iVar6,(int)param_2,param_3), (short)uVar4 == *(short *)param_2)) {
      (**(code **)(iVar2 + 0x1c))(param_2,param_3,param_4,*(undefined4 *)(iVar2 + 0x20));
      return;
    }
  }
  return;
}

