// FUN_005dd5d0 at 005dd5d0

undefined4 FUN_005dd5d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 local_44 [46];
  short sStack_16;
  int *piStack_14;
  
  puVar3 = _malloc(0x480);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    DAT_00ad40a0 = 0x20;
    PTR_DAT_00ad40c0 = (undefined *)puVar3;
    for (; puVar3 < PTR_DAT_00ad40c0 + 0x480; puVar3 = puVar3 + 9) {
      *puVar3 = 0xffffffff;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    (*DAT_00cc74ca)(local_44);
    if ((sStack_16 != 0) && (piStack_14 != (int *)0x0)) {
      iVar9 = *piStack_14;
      pbVar8 = (byte *)(piStack_14 + 1);
      pbVar10 = pbVar8 + iVar9;
      if (0x7ff < iVar9) {
        iVar9 = 0x800;
      }
      iVar6 = iVar9;
      if (DAT_00ad40a0 < iVar9) {
        puVar3 = &DAT_00ad40c4;
        do {
          puVar5 = _malloc(0x480);
          iVar6 = DAT_00ad40a0;
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_00ad40a0 = DAT_00ad40a0 + 0x20;
          *puVar3 = puVar5;
          puVar2 = puVar5;
          for (; puVar5 < puVar2 + 0x120; puVar5 = puVar5 + 9) {
            *puVar5 = 0xffffffff;
            puVar5[2] = 0;
            *(undefined1 *)(puVar5 + 1) = 0;
            *(undefined1 *)((int)puVar5 + 5) = 10;
            puVar2 = (undefined4 *)*puVar3;
          }
          puVar3 = puVar3 + 1;
          iVar6 = iVar9;
        } while (DAT_00ad40a0 < iVar9);
      }
      uVar7 = 0;
      if (0 < iVar6) {
        do {
          if (((*(int *)pbVar10 != -1) && ((*pbVar8 & 1) != 0)) &&
             (((*pbVar8 & 8) != 0 || (iVar9 = (*DAT_00cc750a)(*(int *)pbVar10), iVar9 != 0)))) {
            puVar3 = (undefined4 *)((&PTR_DAT_00ad40c0)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
            *puVar3 = *(undefined4 *)pbVar10;
            *(byte *)(puVar3 + 1) = *pbVar8;
            iVar9 = ___crtInitCritSecAndSpinCount(puVar3 + 3,4000);
            if (iVar9 == 0) {
              return 0xffffffff;
            }
            puVar3[2] = puVar3[2] + 1;
          }
          pbVar10 = pbVar10 + 4;
          uVar7 = uVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while ((int)uVar7 < iVar6);
      }
    }
    iVar9 = 0;
    do {
      piVar1 = (int *)(PTR_DAT_00ad40c0 + iVar9 * 0x24);
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar9 == 0) {
          iVar6 = -10;
        }
        else {
          iVar6 = -0xb - (uint)(iVar9 != 1);
        }
        iVar6 = (*DAT_00cc74ee)(iVar6);
        if ((iVar6 == -1) || (uVar7 = (*DAT_00cc750a)(iVar6), uVar7 == 0)) {
          *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
        }
        else {
          *piVar1 = iVar6;
          if ((uVar7 & 0xff) == 2) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
          }
          else if ((uVar7 & 0xff) == 3) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
          }
          iVar6 = ___crtInitCritSecAndSpinCount(piVar1 + 3,4000);
          if (iVar6 == 0) {
            return 0xffffffff;
          }
          piVar1[2] = piVar1[2] + 1;
        }
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    (*DAT_00cc7506)(DAT_00ad40a0);
    uVar4 = 0;
  }
  return uVar4;
}

