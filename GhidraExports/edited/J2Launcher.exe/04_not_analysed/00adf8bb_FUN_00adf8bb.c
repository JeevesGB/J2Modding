// FUN_00adf8bb at 00adf8bb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adf8bb(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_4c [50];
  short local_1a;
  int *local_18;
  byte *local_8;
  
  puVar3 = _malloc(0x480);
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  _DAT_1000a140 = 0x20;
  _DAT_1000a040 = puVar3;
  for (; puVar3 < _DAT_1000a040 + 0x120; puVar3 = puVar3 + 9) {
    *(undefined1 *)(puVar3 + 1) = 0;
    *puVar3 = 0xffffffff;
    puVar3[2] = 0;
    *(undefined1 *)((int)puVar3 + 5) = 10;
  }
  (*_DAT_10006064)(local_4c);
  if ((local_1a != 0) && (local_18 != (int *)0x0)) {
    iVar8 = *local_18;
    pbVar6 = (byte *)(local_18 + 1);
    local_8 = pbVar6 + iVar8;
    if (0x7ff < iVar8) {
      iVar8 = 0x800;
    }
    iVar5 = iVar8;
    if (_DAT_1000a140 < iVar8) {
      puVar3 = (undefined4 *)&DAT_1000a044;
      do {
        puVar4 = _malloc(0x480);
        iVar5 = _DAT_1000a140;
        if (puVar4 == (undefined4 *)0x0) break;
        _DAT_1000a140 = _DAT_1000a140 + 0x20;
        *puVar3 = puVar4;
        puVar2 = puVar4;
        for (; puVar4 < puVar2 + 0x120; puVar4 = puVar4 + 9) {
          *(undefined1 *)(puVar4 + 1) = 0;
          *puVar4 = 0xffffffff;
          puVar4[2] = 0;
          *(undefined1 *)((int)puVar4 + 5) = 10;
          puVar2 = (undefined4 *)*puVar3;
        }
        puVar3 = puVar3 + 1;
        iVar5 = iVar8;
      } while (_DAT_1000a140 < iVar8);
    }
    uVar7 = 0;
    if (0 < iVar5) {
      do {
        if (((*(int *)local_8 != -1) && ((*pbVar6 & 1) != 0)) &&
           (((*pbVar6 & 8) != 0 || (iVar8 = (*_DAT_10006060)(*(int *)local_8), iVar8 != 0)))) {
          puVar3 = (undefined4 *)
                   (*(int *)(&DAT_1000a040 + ((int)uVar7 >> 5) * 4) + (uVar7 & 0x1f) * 0x24);
          *puVar3 = *(undefined4 *)local_8;
          *(byte *)(puVar3 + 1) = *pbVar6;
        }
        local_8 = local_8 + 4;
        uVar7 = uVar7 + 1;
        pbVar6 = pbVar6 + 1;
      } while ((int)uVar7 < iVar5);
    }
  }
  iVar8 = 0;
  do {
    piVar1 = _DAT_1000a040 + iVar8 * 9;
    if (_DAT_1000a040[iVar8 * 9] == -1) {
      *(undefined1 *)(piVar1 + 1) = 0x81;
      if (iVar8 == 0) {
        iVar5 = -10;
      }
      else {
        iVar5 = -0xb - (uint)(iVar8 != 1);
      }
      iVar5 = (*_DAT_1000605c)(iVar5);
      if ((iVar5 != -1) && (uVar7 = (*_DAT_10006060)(iVar5), uVar7 != 0)) {
        *piVar1 = iVar5;
        if ((uVar7 & 0xff) != 2) {
          if ((uVar7 & 0xff) == 3) {
            *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
          }
          goto LAB_00adfa60;
        }
      }
      *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
    }
    else {
      *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
    }
LAB_00adfa60:
    iVar8 = iVar8 + 1;
    if (2 < iVar8) {
      (*_DAT_10006058)(_DAT_1000a140);
      return;
    }
  } while( true );
}

