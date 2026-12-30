// FUN_0092e3b0 at 0092e3b0

void FUN_0092e3b0(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  
  uVar1 = *param_2;
  if ((char)param_2[2] == '\x03') {
    bVar2 = *(byte *)((int)param_2 + 9);
    if (bVar2 < 8) {
      if (bVar2 == 1) {
        pbVar8 = (byte *)((uVar1 - 1) + param_3);
        iVar3 = 7 - (uVar1 - 1 & 7);
        pbVar5 = (byte *)((uVar1 - 1 >> 3) + param_3);
        for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar8 = *pbVar5 >> ((byte)iVar3 & 0x1f) & 1;
          if (iVar3 == 7) {
            iVar3 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            iVar3 = iVar3 + 1;
          }
          pbVar8 = pbVar8 + -1;
        }
      }
      else if (bVar2 == 2) {
        pbVar8 = (byte *)((uVar1 - 1) + param_3);
        iVar3 = (3 - (uVar1 - 1 & 3)) * 2;
        pbVar5 = (byte *)((uVar1 - 1 >> 2) + param_3);
        for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar8 = *pbVar5 >> ((byte)iVar3 & 0x1f) & 3;
          if (iVar3 == 6) {
            iVar3 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            iVar3 = iVar3 + 2;
          }
          pbVar8 = pbVar8 + -1;
        }
      }
      else if (bVar2 == 4) {
        pbVar8 = (byte *)((uVar1 - 1) + param_3);
        iVar3 = (uVar1 & 1) << 2;
        pbVar5 = (byte *)((uVar1 - 1 >> 1) + param_3);
        for (uVar6 = uVar1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar8 = *pbVar5 >> ((byte)iVar3 & 0x1f) & 0xf;
          if (iVar3 == 4) {
            iVar3 = 0;
            pbVar5 = pbVar5 + -1;
          }
          else {
            iVar3 = iVar3 + 4;
          }
          pbVar8 = pbVar8 + -1;
        }
      }
      *(undefined1 *)((int)param_2 + 9) = 8;
      *(undefined1 *)((int)param_2 + 0xb) = 8;
      param_2[1] = uVar1;
    }
    if (*(char *)((int)param_2 + 9) == '\b') {
      pbVar8 = (byte *)((uVar1 - 1) + param_3);
      if (param_5 == 0) {
        uVar6 = uVar1 * 3;
        puVar4 = (undefined1 *)((uVar6 - 1) + param_3);
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          param_5._3_1_ = *pbVar8;
          if (*(ushort *)(param_1 + 0x108) <= (ushort)param_5._3_1_) {
            param_5._3_1_ = 0;
          }
          puVar7 = (undefined1 *)(param_4 + (uint)param_5._3_1_ * 3);
          *puVar4 = puVar7[2];
          puVar4[-1] = puVar7[1];
          puVar4[-2] = *puVar7;
          puVar4 = puVar4 + -3;
          pbVar8 = pbVar8 + -1;
        }
        *(undefined1 *)((int)param_2 + 0xb) = 0x18;
        *(undefined1 *)(param_2 + 2) = 2;
        *(undefined1 *)((int)param_2 + 10) = 3;
      }
      else {
        uVar6 = uVar1 * 4;
        puVar4 = (undefined1 *)((uVar6 - 1) + param_3);
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          if ((int)(uint)*pbVar8 < param_6) {
            *puVar4 = *(undefined1 *)((uint)*pbVar8 + param_5);
          }
          else {
            *puVar4 = 0xff;
          }
          bVar2 = *pbVar8;
          if (*(ushort *)(param_1 + 0x108) <= (ushort)bVar2) {
            bVar2 = 0;
          }
          puVar7 = (undefined1 *)(param_4 + (uint)bVar2 * 3);
          puVar4[-1] = puVar7[2];
          puVar4[-2] = puVar7[1];
          puVar4[-3] = *puVar7;
          puVar4 = puVar4 + -4;
          pbVar8 = pbVar8 + -1;
        }
        *(undefined1 *)((int)param_2 + 0xb) = 0x20;
        *(undefined1 *)(param_2 + 2) = 6;
        *(undefined1 *)((int)param_2 + 10) = 4;
      }
      param_2[1] = uVar6;
      *(undefined1 *)((int)param_2 + 9) = 8;
    }
  }
  return;
}

