// FUN_008faa52 at 008faa52

undefined4 __thiscall FUN_008faa52(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int local_14;
  uint local_10;
  byte *local_c;
  byte *local_8;
  
  FUN_008f0cd4(param_1);
  if (*(int *)(param_1 + 0xa10) == 0) {
    pbVar4 = *(byte **)(param_1 + 0x44c);
    if (pbVar4 == (byte *)0x0) {
      local_c = (byte *)0x0;
      local_8 = (byte *)0x0;
      puVar9 = (undefined4 *)(param_1 + 0x180);
      local_14 = 4;
      pbVar7 = pbVar4;
      do {
        local_10 = (uint)*(byte *)((int)puVar9 + 10);
        pbVar6 = (byte *)*puVar9;
        pbVar4 = pbVar7;
        pbVar2 = local_c;
        if (pbVar6 != (byte *)0x0) {
          for (; pbVar4 = pbVar7, local_c = pbVar2, local_10 != 0; local_10 = local_10 - 1) {
            bVar1 = pbVar6[2];
            if ((((bVar1 != 0) && ((*pbVar6 & 4) != 0)) && (*(int *)(pbVar6 + 200) != 0x11)) &&
               (*(int *)(pbVar6 + 200) != 0x14)) {
              pbVar4 = pbVar6;
              if (5 < bVar1) break;
              if ((((pbVar2 != (byte *)0x0) || (bVar1 < 3)) || (local_c = pbVar6, 5 < bVar1)) &&
                 ((local_c = pbVar2, local_8 == (byte *)0x0 && (bVar1 == 2)))) {
                local_8 = pbVar6;
              }
            }
            pbVar6 = pbVar6 + 0x138;
            pbVar2 = local_c;
          }
        }
        puVar9 = puVar9 + 0x20;
        local_14 = local_14 + -1;
        pbVar7 = pbVar4;
      } while (local_14 != 0);
      if (pbVar4 != (byte *)0x0) goto LAB_008fac3f;
      if (local_c == (byte *)0x0) {
        if (local_8 == (byte *)0x0) goto LAB_008fac3b;
        iVar3 = FUN_008f6199(local_8);
        pbVar7 = local_8;
        if (iVar3 == 0) goto LAB_008fac08;
LAB_008fac26:
        FUN_008fa4fd(((iVar3 - param_1) + -0x120 >> 7) + 1,pbVar7);
      }
      goto LAB_008fac08;
    }
LAB_008fac3f:
    iVar3 = FUN_008f6199(pbVar4);
    if (iVar3 == 0) {
LAB_008fac3b:
      uVar10 = 3;
      goto LAB_008fab60;
    }
    if (*(int *)(pbVar4 + 0xe0) == *(int *)(param_1 + 0xb4)) {
      uVar10 = 0;
      goto LAB_008fab60;
    }
    if ((*(short *)(param_1 + 0x37a) != 0) && ((*(ushort *)(param_1 + 0x328) & 0x100) != 0)) {
      *(undefined4 *)(param_1 + 0xa10) = 1;
      uVar10 = 1;
      goto LAB_008fab60;
    }
    pbVar7 = *(byte **)(param_1 + 0xa1c);
    if ((pbVar7 == (byte *)0x0) &&
       (((pbVar7 = (byte *)FUN_008f6c69(param_2,&local_14), pbVar7 == (byte *)0x0 ||
         ((*pbVar7 & 4) == 0)) || (*(int *)(pbVar7 + 0xbc) == *(int *)(pbVar4 + 0xbc))))) {
LAB_008facb8:
      uVar10 = 1;
    }
    else {
      bVar1 = pbVar7[2];
      if (5 < bVar1) {
        if (*(short *)(pbVar7 + 0xe4) != *(short *)(pbVar4 + 0xe4)) {
          pbVar7 = *(byte **)(param_1 + 0xa1c);
          *(undefined4 *)(param_1 + 0xa10) = 3;
          if (((pbVar7 != (byte *)0x0) && (param_3 != 0)) &&
             (iVar3 = FUN_008f6199(pbVar7), iVar3 != 0)) {
            pbVar4 = (byte *)(((iVar3 - param_1) + -0x120 >> 7) + 1);
            goto LAB_008faaed;
          }
          goto LAB_008faaf4;
        }
        *(undefined4 *)(param_1 + 0xa10) = 4;
        *(byte **)(param_1 + 0xa1c) = pbVar7;
        iVar3 = FUN_008f6199(pbVar7);
        if (iVar3 != 0) {
          pbVar4 = (byte *)(((iVar3 - param_1) + -0x120 >> 7) + 1);
          uVar5 = FUN_008f6257(pbVar4,pbVar7);
          *(uint *)(param_1 + 0xa18) = (uVar5 & 0xff) - 1;
          *(undefined4 *)(param_1 + 0xa14) = *(undefined4 *)(param_1 + 0x48);
          goto LAB_008fab0e;
        }
        goto LAB_008fab5a;
      }
      if ((bVar1 < 3) || (5 < bVar1)) {
        if (bVar1 != 2) {
          iVar3 = *(int *)(param_1 + 0xa1c);
          if (((iVar3 != 0) && (param_3 != 0)) && (iVar8 = FUN_008f6199(iVar3), iVar8 != 0)) {
            FUN_008f8b58(((iVar8 - param_1) + -0x120 >> 7) + 1,iVar3,0);
          }
          *(undefined4 *)(param_1 + 0xa1c) = 0;
          goto LAB_008facb8;
        }
        *(byte **)(param_1 + 0xa1c) = pbVar7;
        iVar3 = FUN_008f6199(pbVar7);
        if (iVar3 != 0) goto LAB_008fac26;
      }
LAB_008fac08:
      uVar10 = 4;
    }
    goto LAB_008fab60;
  }
  pbVar7 = *(byte **)(param_1 + 0xa1c);
  if (*(int *)(param_1 + 0xa10) == 4) {
    iVar3 = FUN_008f6199(pbVar7);
    if (iVar3 == 0) goto LAB_008fab54;
    pbVar4 = (byte *)(((iVar3 - param_1) + -0x120 >> 7) + 1);
    local_c = pbVar4;
    if (pbVar7[2] < 6) {
      *(undefined4 *)(param_1 + 0xa10) = 1;
      if (param_3 != 0) goto LAB_008fab4a;
      goto LAB_008fab54;
    }
    iVar3 = *(int *)(param_1 + 0x48);
    uVar5 = FUN_008f627d(pbVar4,pbVar7);
    if ((uVar5 & 0xff) * 5 < (uint)(iVar3 - *(int *)(param_1 + 0xa14))) {
      if (*(int *)(param_1 + 0xa18) == 0) {
        *(undefined4 *)(param_1 + 0xa10) = 2;
        pbVar4 = local_c;
        if (param_3 != 0) {
LAB_008faaed:
          FUN_008f8b58(pbVar4,pbVar7,0);
        }
LAB_008faaf4:
        *(undefined4 *)(param_1 + 0xa1c) = 0;
      }
      else {
        *(int *)(param_1 + 0xa18) = *(int *)(param_1 + 0xa18) + -1;
        *(int *)(param_1 + 0xa14) = iVar3;
        pbVar4 = local_c;
LAB_008fab0e:
        FUN_008f8abc(pbVar4,pbVar7);
      }
    }
  }
  else {
    if (((pbVar7 != (byte *)0x0) && (param_3 != 0)) && (iVar3 = FUN_008f6199(pbVar7), iVar3 != 0)) {
      pbVar4 = (byte *)(((iVar3 - param_1) + -0x120 >> 7) + 1);
LAB_008fab4a:
      FUN_008f8b58(pbVar4,pbVar7,0);
    }
LAB_008fab54:
    *(undefined4 *)(param_1 + 0xa1c) = 0;
  }
LAB_008fab5a:
  uVar10 = *(undefined4 *)(param_1 + 0xa10);
LAB_008fab60:
  FUN_008f15a5();
  return uVar10;
}

