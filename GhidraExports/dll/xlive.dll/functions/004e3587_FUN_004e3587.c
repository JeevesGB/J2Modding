// FUN_004e3587 at 004e3587

undefined4 __thiscall FUN_004e3587(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_8;
  
  local_8 = 0;
  puVar3 = param_2;
  puVar5 = param_1;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  param_2 = param_2 + 0xb;
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    uVar1 = *(ushort *)((int)param_1 + 0x26);
    if (uVar1 != 0) {
      param_1[0xf] = param_2;
      param_2 = (undefined4 *)((int)param_2 + (uint)uVar1);
    }
    uVar6 = (uint)*(ushort *)(param_1 + 10);
    iVar2 = *(ushort *)((int)param_1 + 0x2a) * uVar6;
    param_1[0xb] = param_2;
    param_1[0xc] = param_2 + uVar6;
    puVar3 = (undefined4 *)((int)(param_2 + uVar6) + iVar2);
    iVar2 = (((param_1[5] - (uint)uVar1) + uVar6 * -4) - iVar2) + -0x2c;
    param_1[0xd] = puVar3;
    iVar4 = (int)puVar3 + iVar2;
    param_1[0xe] = iVar2;
    param_1[0x10] = iVar4;
    iVar4 = iVar4 + (uint)*(ushort *)((int)param_1 + 0x1a) * (uint)*(ushort *)(param_1 + 6);
    param_1[0x11] = iVar4;
    param_1[0x12] = iVar4 + (uint)*(ushort *)(param_1 + 8) * 2;
  }
  else {
    local_8 = 0x80004005;
  }
  return local_8;
}

