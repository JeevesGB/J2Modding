// FUN_008f798c at 008f798c

void FUN_008f798c(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined1 uVar10;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined2 local_e;
  int *local_c;
  undefined4 local_8;
  
  pbVar12 = (byte *)*param_2;
  local_8 = *(undefined4 *)(pbVar12 + 0x10);
  uVar5 = *(ushort *)(param_2 + 1);
  bVar3 = *pbVar12;
  iVar11 = (bVar3 & 0xf) * 4;
  pbVar12[10] = 0;
  pbVar12[0xb] = 0;
  *(ushort *)(pbVar12 + 2) = CONCAT11((char)uVar5,(char)(uVar5 >> 8));
  uVar4 = FUN_00906d71(0,pbVar12,iVar11);
  iVar9 = (uint)uVar5 + (bVar3 & 0xf) * -4;
  *(ushort *)(pbVar12 + 10) = ~uVar4;
  iVar6 = FUN_008ef1ad();
  uVar10 = (undefined1)((uint)iVar9 >> 8);
  if ((iVar6 == 0) && (((byte)param_2[2] & 7) < 4)) {
    iVar6 = FUN_008f5f6d();
    if (iVar6 != 0) {
      local_18 = *(undefined4 *)(pbVar12 + 0xc);
      local_14 = local_8;
      pbVar12 = pbVar12 + iVar11;
      local_10 = 0;
      local_f = 6;
      local_e = CONCAT11((char)iVar9,uVar10);
      pbVar12[0x12] = 0;
      pbVar12[0x13] = 0;
      pbVar12[0x10] = 0;
      pbVar12[0x11] = 0;
      pbVar13 = pbVar12;
      uVar7 = FUN_00906d71(0,&local_18,0xc);
      uVar5 = FUN_00906d71(uVar7,pbVar13,iVar9);
      *(ushort *)(pbVar12 + 0x10) = ~uVar5;
    }
  }
  else {
    local_18 = *(undefined4 *)(pbVar12 + 0xc);
    local_14 = local_8;
    pbVar12 = pbVar12 + iVar11;
    local_10 = 0;
    local_f = 0x11;
    local_e = CONCAT11((char)iVar9,uVar10);
    *(undefined2 *)(pbVar12 + 4) = local_e;
    pbVar12[6] = 0;
    pbVar12[7] = 0;
    pbVar13 = pbVar12;
    uVar7 = FUN_00906d71(0,&local_18,0xc);
    uVar8 = FUN_00906d71(uVar7,pbVar13,iVar9);
    *(ushort *)(pbVar12 + 6) = (short)~uVar8 - (ushort)(~uVar8 == 0);
  }
  uVar8 = param_2[2];
  if ((uVar8 & 0x2000000) == 0) {
    puVar1 = (uint *)(local_c + param_1 * 0x20 + 0x28);
    if ((*(byte *)((int)puVar1 + 0x66) & 1) != 0) {
      local_8 = 0;
    }
    uVar8 = *(ushort *)(param_2 + 1) + 0xe + (uVar8 >> 0x14 & 1) * 8;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar8;
    puVar1[1] = puVar1[1] + (uint)CARRY4(uVar2,uVar8);
    puVar1[4] = puVar1[4] + 1;
    iVar9 = *local_c;
    uVar7 = local_8;
  }
  else {
    param_2[2] = uVar8 & 0xfdffffff;
    iVar9 = *local_c;
    uVar7 = 0;
  }
  (**(code **)(iVar9 + 0x4c))(param_2,uVar7);
  return;
}

