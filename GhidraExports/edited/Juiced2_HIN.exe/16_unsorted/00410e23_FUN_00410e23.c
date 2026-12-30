// FUN_00410e23 at 00410e23

void __thiscall FUN_00410e23(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c [13];
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_7c[0xc] = *(float *)((int)this + 0xc);
  local_48 = *(float *)((int)this + 0x1c);
  local_44 = *(float *)((int)this + 0x2c);
  local_1c = *(float *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                       *(int *)(param_1 + 0x10) * 4);
  local_18 = *(float *)(in_EAX + 0xc) - local_7c[0xc];
  local_14 = *(float *)(in_EAX + 0x1c) - local_48;
  local_10 = *(float *)(in_EAX + 0x2c) - local_44;
  FUN_00418660();
  local_2c = local_10 - local_14 * 0.0;
  local_24 = local_14 * 0.0 - local_18;
  local_28 = local_18 * 0.0 - local_10 * 0.0;
  FUN_00418660();
  local_3c = local_24 * local_14 - local_28 * local_10;
  local_38 = local_10 * local_2c - local_24 * local_18;
  local_34 = local_28 * local_18 - local_14 * local_2c;
  FUN_00418660();
  local_ac = local_2c;
  local_9c = local_28;
  local_8c = local_24;
  local_a8 = local_3c;
  local_98 = local_38;
  local_88 = local_34;
  local_a4 = local_18;
  local_94 = local_14;
  local_84 = local_10;
  local_a0 = local_7c[0xc];
  local_90 = local_48;
  local_80 = local_44;
  local_7c[10] = 1.0;
  local_7c[5] = 1.0;
  local_7c[0] = 1.0;
  local_7c[8] = 0.0;
  local_7c[4] = 0.0;
  local_7c[9] = 0.0;
  local_7c[1] = 0.0;
  local_7c[6] = 0.0;
  local_7c[2] = 0.0;
  local_7c[0xb] = 0.0;
  local_7c[7] = 0.0;
  local_7c[3] = 0.0;
  fVar5 = FUN_0040cd5e(0.0,1.0);
  fVar2 = (float)fVar5;
  pfVar1 = (float *)((int)local_1c + 0x28);
  local_1c = (*pfVar1 + *(float *)(param_1 + 0x468)) * 0.017452778;
  *(float *)(param_1 + 0x150) =
       (1.0 - fVar2) * *(float *)(param_1 + 0x1e0) + *pfVar1 * fVar2 + *(float *)(param_1 + 0x468);
  FUN_004110db(local_7c,*(float *)(param_1 + 0x1e0) * 0.017452778,local_1c,fVar2);
  puVar3 = (undefined4 *)FUN_0040d4db(local_7c,&local_ac);
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)this = *puVar3;
    puVar3 = puVar3 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return;
}

