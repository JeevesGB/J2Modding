// FUN_005efa50 at 005efa50

undefined4 * __thiscall
FUN_005efa50(void *this,undefined4 *param_1,undefined4 *param_2,float param_3,float param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  uVar4 = DAT_007698c0;
  if (0.0 < param_4) {
    if (param_3 == 0.0) {
      param_3 = DAT_0078b774;
    }
    uVar5 = (uint)(*(uint *)((int)this + 0xcc) < *(uint *)((int)this + 0xd0));
    if (*(uint *)((int)this + uVar5 * 4 + 0xcc) < DAT_007698c0) {
      uVar5 = 1 - uVar5;
      *(uint *)((int)this + uVar5 * 4 + 0xcc) = DAT_007698c0;
    }
    pfVar1 = (float *)((int)this + uVar5 * 4 + 0xc4);
    if (pfVar1 != &param_4) {
      *pfVar1 = param_4;
    }
  }
  if (param_3 <= 0.0) {
    *(undefined4 *)((int)this + 0x60) = *param_1;
    *(undefined4 *)((int)this + 100) = param_1[1];
    *(undefined4 *)((int)this + 0x68) = *param_2;
    *(undefined4 *)((int)this + 0x6c) = param_2[1];
    uVar5 = (uint)(*(uint *)((int)this + 0xa4) < *(uint *)((int)this + 0xa8));
    if (*(uint *)((int)this + uVar5 * 4 + 0xa4) < uVar4) {
      uVar5 = 1 - uVar5;
      *(uint *)((int)this + uVar5 * 4 + 0xa4) = uVar4;
    }
    puVar2 = (undefined4 *)((int)this + uVar5 * 8 + 0x94);
    if (puVar2 != param_1) {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
    }
    uVar5 = (uint)(*(uint *)((int)this + 0xbc) < *(uint *)((int)this + 0xc0));
    if (*(uint *)((int)this + uVar5 * 4 + 0xbc) < uVar4) {
      uVar5 = 1 - uVar5;
      *(uint *)((int)this + uVar5 * 4 + 0xbc) = uVar4;
    }
    puVar2 = (undefined4 *)((int)this + uVar5 * 8 + 0xac);
    if (puVar2 != param_2) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
    }
    *(undefined4 *)((int)this + 0x7c) = 0;
    *(undefined4 *)((int)this + 0x78) = 0;
    *(undefined4 *)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x7c);
    *(undefined4 *)((int)this + 0x80) = 0;
    return puVar2;
  }
  *(undefined4 *)((int)this + 0x60) = *param_1;
  *(undefined4 *)((int)this + 100) = param_1[1];
  *(undefined4 *)((int)this + 0x68) = *param_2;
  *(undefined4 *)((int)this + 0x6c) = param_2[1];
  uVar4 = (uint)(*(uint *)((int)this + 0xa4) < *(uint *)((int)this + 0xa8));
  fVar3 = *(float *)((int)this + uVar4 * 8 + 0x98);
  fVar6 = 1.0 / param_3;
  *(float *)((int)this + 0x70) =
       (*(float *)((int)this + 0x60) - *(float *)((int)this + uVar4 * 8 + 0x94)) * fVar6;
  *(float *)((int)this + 0x74) = (*(float *)((int)this + 100) - fVar3) * fVar6;
  uVar4 = (uint)(*(uint *)((int)this + 0xbc) < *(uint *)((int)this + 0xc0));
  fVar3 = *(float *)((int)this + uVar4 * 8 + 0xb0);
  *(float *)((int)this + 0x78) =
       (*(float *)((int)this + 0x68) - *(float *)((int)this + uVar4 * 8 + 0xac)) * fVar6;
  *(float *)((int)this + 0x7c) = (*(float *)((int)this + 0x6c) - fVar3) * fVar6;
  *(undefined4 *)((int)this + 0x80) = 1;
  return (undefined4 *)((int)this + uVar4 * 8 + 0xac);
}

