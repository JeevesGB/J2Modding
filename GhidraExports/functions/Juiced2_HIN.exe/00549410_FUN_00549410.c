// FUN_00549410 at 00549410

undefined4 __thiscall FUN_00549410(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int extraout_ECX;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_50;
  uint local_4c;
  int local_44;
  undefined4 local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_50 = 0;
  local_20 = 0.0;
  local_10 = 0.0;
  FUN_004333be(0x80808080);
  iVar5 = FUN_00546f40(this,param_1);
  if (iVar5 != 0) {
    iVar5 = *(int *)((int)this + 0x3c);
    fVar8 = *(float *)((int)this + 0xc0);
    fVar9 = *(float *)(iVar5 + 0xd8);
    fVar10 = *(float *)(iVar5 + 0xd0);
    fVar11 = *(float *)(iVar5 + 0xd4);
    local_20 = fVar8 * fVar9 * *(float *)(iVar5 + 0xe4) + fVar10 * *(float *)(iVar5 + 0xe4);
    fVar1 = *(float *)(iVar5 + 0xdc);
    fVar2 = *(float *)((int)this + 0xc4);
    fVar7 = fVar2 * fVar1 * *(float *)(iVar5 + 0xe8) + fVar11 * *(float *)(iVar5 + 0xe8);
    local_1c = fVar7;
    FUN_00548dc0((int)this);
    fVar8 = ((fVar7 + fVar8) * fVar9 + fVar10) * *(float *)(iVar5 + 0xe4);
    local_10 = fVar8;
    FUN_00542ae0(extraout_ECX);
    local_c = ((fVar8 + fVar2) * fVar1 + fVar11) * *(float *)(iVar5 + 0xe8);
    FUN_005ebb90(&local_20,0xff202020,0xff404040,0xffc4c4c4,0xff808080);
    fVar8 = local_1c;
    iVar5 = *(int *)((int)this + 0x160);
    fVar9 = (local_10 - local_20) * 0.041666668;
    fVar10 = (local_c - local_1c) / (float)iVar5;
    fVar11 = fVar9 * 0.1;
    local_4c = 0;
    local_18 = local_20;
    local_10 = local_20;
    do {
      local_10 = fVar9 + local_10;
      if (*(int *)((int)this + 0x164) != 0) {
        local_50 = local_50 + 2;
      }
      local_44 = 0;
      if (0 < iVar5) {
        puVar6 = (undefined4 *)(&DAT_00780b20 + local_50 * 4);
        local_2c = local_1c;
        local_c = fVar8;
        do {
          local_24 = fVar10 + local_c;
          local_30 = local_18;
          local_28 = local_10;
          local_14 = local_2c;
          local_c = local_24;
          if ((local_44 == *(int *)((int)this + 0x170)) &&
             (local_4c == *(uint *)((int)this + 0x16c))) {
            local_30 = local_18 - 1.0;
            local_28 = local_10 + 1.0;
            iVar5 = (int)(*(float *)((int)this + 0x15c) * 255.0);
            uVar4 = (undefined1)iVar5;
            local_40 = CONCAT13(0xff,(int3)CONCAT31(CONCAT21((short)iVar5,uVar4),uVar4));
            local_2c = local_2c - 1.0;
            local_24 = local_24 + 1.0;
            FUN_005ebb90(&local_30,local_40,local_40,local_40,local_40);
            *(undefined *)((int)this + 0x157) = *(undefined *)((int)puVar6 + 3);
            *(undefined *)((int)this + 0x156) = *(undefined *)((int)puVar6 + 2);
            *(undefined *)((int)this + 0x155) = *(undefined *)((int)puVar6 + 1);
            *(undefined1 *)((int)this + 0x154) = *(undefined1 *)puVar6;
          }
          uVar3 = *puVar6;
          local_30 = local_30 + fVar11;
          local_2c = local_2c + fVar11;
          local_28 = local_28 - fVar11;
          local_24 = local_24 - fVar11;
          FUN_005ebb90(&local_30,uVar3,uVar3,uVar3,uVar3);
          iVar5 = *(int *)((int)this + 0x160);
          local_50 = local_50 + 1;
          local_2c = local_14 + fVar10;
          local_44 = local_44 + 1;
          puVar6 = puVar6 + 1;
        } while (local_44 < iVar5);
      }
      if (*(int *)((int)this + 0x164) != 0) {
        local_50 = local_50 + 1;
      }
      local_4c = local_4c + 1;
      local_18 = local_18 + fVar9;
    } while (local_4c < 0x18);
    return 1;
  }
  return 0;
}

