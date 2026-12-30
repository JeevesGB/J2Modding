// FUN_005849e7 at 005849e7

undefined4 __thiscall FUN_005849e7(int param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar10;
  undefined1 local_334 [4];
  byte abStack_330 [800];
  int local_10;
  undefined4 local_c [2];
  int iVar9;
  
  local_c[0] = 0;
  if ((param_2 == 0) || (param_3 == (int *)0x0)) {
    uVar5 = 5;
  }
  else {
    local_10 = *param_3;
    uVar5 = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
    cVar4 = (*DAT_00cc75ae)(uVar5,0x24000,0,0,local_334,0x324,local_c,0);
    if (cVar4 == '\0') {
      *(undefined4 *)(param_1 + 4) = 2;
      uVar5 = (*DAT_00cc7492)();
      *(undefined4 *)(param_1 + 8) = uVar5;
      _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
      uVar5 = 1;
    }
    else {
      bVar3 = true;
      iVar9 = -1;
      do {
        iVar8 = iVar9 + 1;
        if (99 < iVar8) {
          return 9;
        }
        if (local_10 <= iVar8) {
          return 4;
        }
        if ((((iVar8 == 0) && (abStack_330[5] == '\0')) && (abStack_330[6] == '\0')) &&
           (abStack_330[7] == '\0')) {
          bVar3 = false;
        }
        iVar10 = iVar8 * 8;
        pbVar6 = (byte *)(param_2 + iVar10);
        *pbVar6 = abStack_330[iVar10];
        pbVar1 = abStack_330 + iVar10 + 1;
        pbVar6[1] = pbVar6[1] ^ (pbVar6[1] ^ *pbVar1) & 0xf;
        pbVar6[1] = (*pbVar1 ^ pbVar6[1]) & 0xf ^ *pbVar1;
        pbVar6[2] = abStack_330[iVar10 + 2];
        pbVar6[3] = abStack_330[iVar10 + 3];
        if (bVar3) {
          uVar7 = ((uint)abStack_330[iVar10 + 5] * 0x3c + (uint)abStack_330[iVar10 + 6]) * 0x4b +
                  -0x96 + (uint)abStack_330[iVar10 + 7];
        }
        else {
          uVar7 = (uint)CONCAT21(CONCAT11(abStack_330[iVar10 + 5],abStack_330[iVar10 + 6]),
                                 abStack_330[iVar10 + 7]);
        }
        *(uint *)(pbVar6 + 4) = uVar7;
        bVar2 = abStack_330[iVar10 + 2];
        *param_3 = iVar9 + 2;
        iVar9 = iVar8;
      } while (bVar2 != 0xaa);
      uVar5 = 0;
    }
  }
  return uVar5;
}

