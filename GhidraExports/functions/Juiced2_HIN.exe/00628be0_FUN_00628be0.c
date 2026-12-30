// FUN_00628be0 at 00628be0

void __thiscall FUN_00628be0(void *this,int param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar4 = DAT_007698c0;
  if ((*(int *)((int)this + 0xa8) != 0) && (*(int *)((int)this + 0xb0) != 0)) {
    *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(DAT_007d472c + 0x140);
    iVar5 = *(int *)(param_1 + 0xb0);
    iVar7 = iVar5 + 100;
    if (*(uint *)(iVar5 + 0xc4) < uVar4) {
      if (*(uint *)(iVar5 + 200) < uVar4) {
        uVar4 = (uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200));
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
    }
    iVar5 = uVar4 * 0x30;
    uVar1 = *(undefined8 *)(iVar5 + iVar7);
    local_90 = *(undefined8 *)(iVar5 + 8 + iVar7);
    iVar5 = iVar5 + iVar7;
    uVar2 = *(undefined8 *)(iVar5 + 0x10);
    local_80 = *(undefined8 *)(iVar5 + 0x18);
    uVar3 = *(undefined8 *)(iVar5 + 0x20);
    local_70 = *(undefined8 *)(iVar5 + 0x28);
    local_98._0_4_ = (float)uVar1;
    *(float *)((int)this + 0xe4) = (float)local_98;
    local_88._0_4_ = (undefined4)uVar2;
    *(undefined4 *)((int)this + 0xe8) = (undefined4)local_88;
    local_78._0_4_ = (undefined4)uVar3;
    *(undefined4 *)((int)this + 0xec) = (undefined4)local_78;
    local_98._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    *(undefined4 *)((int)this + 0xf4) = local_98._4_4_;
    local_88._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)((int)this + 0xf8) = local_88._4_4_;
    local_78._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)((int)this + 0xfc) = local_78._4_4_;
    *(undefined4 *)((int)this + 0x104) = (undefined4)local_90;
    *(undefined4 *)((int)this + 0x108) = (undefined4)local_80;
    *(undefined4 *)((int)this + 0x10c) = (undefined4)local_70;
    local_68 = 0x3f800000;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0x3f800000;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0x3f800000;
    local_3c = 0;
    local_98 = uVar1;
    local_88 = uVar2;
    local_78 = uVar3;
    puVar6 = (undefined8 *)FUN_0040d4db(&local_68,(float *)&local_98);
    uVar1 = *puVar6;
    local_90 = puVar6[1];
    uVar2 = puVar6[2];
    local_80 = puVar6[3];
    uVar3 = puVar6[4];
    local_70 = puVar6[5];
    local_98._0_4_ = (float)uVar1;
    *(float *)((int)this + 0x124) = (float)local_98;
    local_88._0_4_ = (undefined4)uVar2;
    *(undefined4 *)((int)this + 0x128) = (undefined4)local_88;
    local_78._0_4_ = (undefined4)uVar3;
    *(undefined4 *)((int)this + 300) = (undefined4)local_78;
    local_98._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    *(undefined4 *)((int)this + 0x134) = local_98._4_4_;
    local_88._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)((int)this + 0x138) = local_88._4_4_;
    local_78._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)((int)this + 0x13c) = local_78._4_4_;
    *(undefined4 *)((int)this + 0x144) = (undefined4)local_90;
    *(undefined4 *)((int)this + 0x148) = (undefined4)local_80;
    *(undefined4 *)((int)this + 0x14c) = (undefined4)local_70;
    local_98 = uVar1;
    local_88 = uVar2;
    local_78 = uVar3;
    if ((param_2 & 0x1000) != 0) {
      puVar8 = *(undefined4 **)((int)this + 0x78);
      if (puVar8 != *(undefined4 **)((int)this + 0x7c)) {
        do {
          FUN_00628b90(param_1,(int *)*puVar8);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)this + 0x7c));
      }
      (**(code **)(*(int *)this + 0x20))(param_1);
      return;
    }
    FUN_00628b90(param_1,(int *)((int)this + 0x18));
  }
  return;
}

