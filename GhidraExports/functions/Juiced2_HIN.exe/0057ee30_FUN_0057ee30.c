// FUN_0057ee30 at 0057ee30

undefined4 FUN_0057ee30(ushort param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int unaff_EDI;
  uint local_24 [3];
  undefined4 uStack_18;
  ushort local_14 [2];
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    iVar5 = *(int *)(unaff_EDI + 0xb0) - *(int *)(unaff_EDI + 0xac);
    iVar8 = iVar5 >> 0x1f;
    local_24[0] = 0;
    if (iVar5 / 0x14 + iVar8 != iVar8) {
      pbVar7 = *(byte **)(unaff_EDI + 0xac);
      do {
        uVar4 = *(uint *)(pbVar7 + 8);
        pbVar2 = pbVar7;
        pbVar3 = (byte *)register0x00000010;
        if (2 < uVar4) {
          uVar4 = 2;
        }
        for (; pbVar1 = pbVar3 + 4, 3 < uVar4; uVar4 = uVar4 - 4) {
          if (*(int *)pbVar1 != *(int *)pbVar2) goto LAB_0057eeae;
          pbVar2 = pbVar2 + 4;
          pbVar3 = pbVar1;
        }
        if (uVar4 == 0) {
LAB_0057ef0b:
          iVar5 = 0;
        }
        else {
LAB_0057eeae:
          iVar8 = (uint)*pbVar1 - (uint)*pbVar2;
          if (iVar8 == 0) {
            if (uVar4 == 1) goto LAB_0057ef0b;
            iVar8 = (uint)pbVar3[5] - (uint)pbVar2[1];
            if (iVar8 == 0) {
              if (uVar4 == 2) goto LAB_0057ef0b;
              iVar8 = (uint)pbVar3[6] - (uint)pbVar2[2];
              if (iVar8 == 0) {
                if ((uVar4 == 3) || (iVar8 = (uint)pbVar3[7] - (uint)pbVar2[3], iVar8 == 0))
                goto LAB_0057ef0b;
              }
            }
          }
          iVar5 = 1;
          if (iVar8 < 1) {
            iVar5 = -1;
          }
        }
        if (iVar5 == 0) {
          return 0;
        }
        local_24[0] = local_24[0] + 1;
        pbVar7 = pbVar7 + 0x14;
      } while (local_24[0] <
               (uint)((*(int *)(unaff_EDI + 0xb0) - *(int *)(unaff_EDI + 0xac)) / 0x14));
    }
    iVar8 = *(int *)(unaff_EDI + 0xbc);
    iVar6 = iVar8;
    iVar5 = *(int *)(iVar8 + 4);
    while (iVar5 != 0) {
      if (*(ushort *)(iVar5 + 0x10) < param_1) {
        iVar5 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar6 = iVar5;
        iVar5 = *(int *)(iVar5 + 8);
      }
    }
    if ((iVar6 == iVar8) || (param_1 < *(ushort *)(iVar6 + 0x10))) {
      iVar6 = iVar8;
    }
    if (iVar6 == iVar8) {
      local_24[2] = param_2;
      local_24[0] = 0;
      local_24[1] = 0;
      local_10 = 0;
      uStack_18 = param_3;
      local_8 = CONCAT44(param_3,param_2);
      local_14[0] = param_1;
      FUN_005898a0((int *)(unaff_EDI + 0xbc),(int *)local_24,local_14);
      return 1;
    }
  }
  return 0;
}

