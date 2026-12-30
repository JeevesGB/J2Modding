// FUN_0099af69 at 0099af69

undefined4 __thiscall FUN_0099af69(undefined4 *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_1[0x100] = 0x18;
  *param_1 = *(undefined4 *)(param_2 + 0x10);
  param_1[2] = *(undefined4 *)(param_2 + 0x18);
  param_1[3] = *(undefined4 *)(param_2 + 0x1c);
  param_1[4] = *(undefined4 *)(param_2 + 0x20);
  param_1[5] = *(undefined4 *)(param_2 + 0x24);
  bVar1 = (byte)((uint)*(undefined4 *)(param_2 + 0x10) >> 0x1c);
  *(byte *)(param_1 + 2) = bVar1;
  if (bVar1 == 4) {
    uVar2 = *(ushort *)(param_2 + 0x12) & 0xfff;
    uVar3 = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    if (uVar3 < uVar2) {
      uVar2 = uVar3;
    }
    param_1[5] = 0;
    param_1[4] = uVar2;
    memcpy(param_1 + 6,*(void **)(param_2 + 0x24),uVar2);
    if ((uint)param_1[4] < 2) {
      param_1[4] = 2;
    }
    *(undefined2 *)(param_1[4] + 0x16 + (int)param_1) = 0;
  }
  else {
    if (bVar1 != 6) goto LAB_0099b01d;
    uVar2 = *(ushort *)(param_2 + 0x12) & 0xfff;
    if (*(uint *)(param_2 + 0x20) < uVar2) {
      uVar2 = *(uint *)(param_2 + 0x20);
    }
    param_1[5] = 0;
    param_1[4] = uVar2;
    memcpy(param_1 + 6,*(void **)(param_2 + 0x24),uVar2);
  }
  param_1[0x100] = param_1[0x100] + param_1[4];
LAB_0099b01d:
  return param_1[0x100];
}

