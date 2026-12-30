// FUN_0069dd70 at 0069dd70

void FUN_0069dd70(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  int local_8;
  
  iVar2 = *param_1;
  iVar7 = ((int *)param_1[2])[3];
  iVar8 = *(int *)param_1[2];
  iVar6 = -1;
  iVar4 = 0;
  local_8 = -1;
  *(undefined4 *)(unaff_ESI + 0x1448) = 0;
  *(undefined4 *)(unaff_ESI + 0x144c) = 0x23d;
  if (0 < iVar7) {
    do {
      if (*(short *)(iVar2 + iVar4 * 4) == 0) {
        *(undefined2 *)(iVar2 + 2 + iVar4 * 4) = 0;
      }
      else {
        *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + 1;
        *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4) = iVar4;
        *(undefined1 *)(iVar4 + 0x1450 + unaff_ESI) = 0;
        iVar6 = iVar4;
        local_8 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar7);
  }
  iVar4 = *(int *)(unaff_ESI + 0x1448);
  while (iVar4 < 2) {
    if (iVar6 < 2) {
      iVar4 = iVar6 + 1;
      iVar6 = iVar4;
    }
    else {
      iVar4 = 0;
    }
    *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + 1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4) = iVar4;
    *(undefined2 *)(iVar2 + iVar4 * 4) = 1;
    *(undefined1 *)(unaff_ESI + 0x1450 + iVar4) = 0;
    *(int *)(unaff_ESI + 0x16a0) = *(int *)(unaff_ESI + 0x16a0) + -1;
    if (iVar8 != 0) {
      *(int *)(unaff_ESI + 0x16a4) =
           *(int *)(unaff_ESI + 0x16a4) - (uint)*(ushort *)(iVar8 + 2 + iVar4 * 4);
    }
    local_8 = iVar6;
    iVar4 = *(int *)(unaff_ESI + 0x1448);
  }
  param_1[1] = iVar6;
  for (iVar8 = *(int *)(unaff_ESI + 0x1448) / 2; 0 < iVar8; iVar8 = iVar8 + -1) {
    FUN_0069d9f0(iVar8);
  }
  do {
    uVar3 = *(undefined4 *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4);
    iVar8 = *(int *)(unaff_ESI + 0xb58);
    *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + -1;
    *(undefined4 *)(unaff_ESI + 0xb58) = uVar3;
    FUN_0069d9f0(1);
    iVar6 = *(int *)(unaff_ESI + 0xb58);
    *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) = iVar8;
    *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) = iVar6;
    *(short *)(iVar2 + iVar7 * 4) = *(short *)(iVar2 + iVar6 * 4) + *(short *)(iVar2 + iVar8 * 4);
    bVar5 = *(byte *)(unaff_ESI + 0x1450 + iVar6);
    bVar1 = *(byte *)(unaff_ESI + 0x1450 + iVar8);
    if (bVar5 <= bVar1) {
      bVar5 = bVar1;
    }
    *(byte *)(unaff_ESI + 0x1450 + iVar7) = bVar5 + 1;
    *(short *)(iVar2 + 2 + iVar6 * 4) = (short)iVar7;
    *(short *)(iVar2 + 2 + iVar8 * 4) = (short)iVar7;
    *(int *)(unaff_ESI + 0xb58) = iVar7;
    iVar7 = iVar7 + 1;
    FUN_0069d9f0(1);
  } while (1 < *(int *)(unaff_ESI + 0x1448));
  *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
  *(undefined4 *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) =
       *(undefined4 *)(unaff_ESI + 0xb58);
  FUN_0069dac0(param_1);
  FUN_0069dce0(extraout_ECX,unaff_ESI + 0xb34,local_8);
  return;
}

