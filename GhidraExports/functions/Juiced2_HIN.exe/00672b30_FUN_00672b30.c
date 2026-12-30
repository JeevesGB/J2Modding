// FUN_00672b30 at 00672b30

void __thiscall FUN_00672b30(void *this,float *param_1,float *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_108;
  uint local_104;
  uint *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  undefined4 local_dc;
  uint local_d8;
  uint *local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  uint local_ac;
  uint *local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_84;
  uint local_80;
  uint *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 local_58;
  uint local_54;
  uint *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)((int)this + 4);
  if ((*puVar1 & 3) == 0) {
    FUN_00652c10(param_3,(int *)(puVar1 + 1));
    return;
  }
  FUN_00652c10(param_3,(int *)(puVar1 + 4));
  uVar2 = *puVar1 & 3;
  if (uVar2 == 1) {
    if (*param_1 <= (float)puVar1[3] && (float)puVar1[3] != *param_1) {
      local_7c = *(uint **)((int)this + 4);
      local_80 = local_7c[1];
      local_78 = *(undefined4 *)((int)this + 0xc);
      local_84 = *(undefined4 *)this;
      local_74 = *(undefined4 *)((int)this + 0x10);
      local_70 = *(undefined4 *)((int)this + 0x14);
      local_68 = *(uint *)((int)this + 0x1c);
      local_64 = *(uint *)((int)this + 0x20);
      local_60 = *(uint *)((int)this + 0x24);
      uVar2 = *local_7c & 3;
      if (uVar2 == 1) {
        local_68 = local_7c[3];
      }
      else if (uVar2 == 2) {
        local_64 = local_7c[3];
      }
      else if (uVar2 == 3) {
        local_60 = local_7c[3];
      }
      FUN_00672b30(&local_84,param_1,param_2,param_3);
    }
    if ((float)puVar1[3] <= *param_2 && *param_2 != (float)puVar1[3]) {
      local_24 = *(uint **)((int)this + 4);
      local_28 = local_24[2];
      local_20 = *(uint *)((int)this + 0xc);
      local_2c = *(undefined4 *)this;
      local_1c = *(uint *)((int)this + 0x10);
      local_18 = *(uint *)((int)this + 0x14);
      local_10 = *(undefined4 *)((int)this + 0x1c);
      local_c = *(undefined4 *)((int)this + 0x20);
      local_8 = *(undefined4 *)((int)this + 0x24);
      uVar2 = *local_24 & 3;
      if (uVar2 == 1) {
        local_20 = local_24[3];
      }
      else if (uVar2 == 2) {
        local_1c = local_24[3];
      }
      else if (uVar2 == 3) {
        local_18 = local_24[3];
      }
      FUN_00672b30(&local_2c,param_1,param_2,param_3);
    }
  }
  else if (uVar2 == 2) {
    if (param_1[1] <= (float)puVar1[3] && (float)puVar1[3] != param_1[1]) {
      local_100 = *(uint **)((int)this + 4);
      local_104 = local_100[1];
      local_fc = *(undefined4 *)((int)this + 0xc);
      local_108 = *(undefined4 *)this;
      local_f8 = *(undefined4 *)((int)this + 0x10);
      local_f4 = *(undefined4 *)((int)this + 0x14);
      local_ec = *(uint *)((int)this + 0x1c);
      local_e8 = *(uint *)((int)this + 0x20);
      local_e4 = *(uint *)((int)this + 0x24);
      uVar2 = *local_100 & 3;
      if (uVar2 == 1) {
        local_ec = local_100[3];
      }
      else if (uVar2 == 2) {
        local_e8 = local_100[3];
      }
      else if (uVar2 == 3) {
        local_e4 = local_100[3];
      }
      FUN_00672b30(&local_108,param_1,param_2,param_3);
    }
    if ((float)puVar1[3] <= param_2[1] && param_2[1] != (float)puVar1[3]) {
      local_d4 = *(uint **)((int)this + 4);
      local_d8 = local_d4[2];
      local_d0 = *(uint *)((int)this + 0xc);
      local_dc = *(undefined4 *)this;
      local_cc = *(undefined4 *)((int)this + 0x10);
      local_c8 = *(undefined4 *)((int)this + 0x14);
      local_c0 = *(undefined4 *)((int)this + 0x1c);
      local_bc = *(undefined4 *)((int)this + 0x20);
      local_b8 = *(undefined4 *)((int)this + 0x24);
      uVar2 = *local_d4 & 3;
      if (uVar2 == 1) {
        local_d0 = local_d4[3];
      }
      else {
        if (uVar2 == 2) {
          local_cc = local_d4[3];
          FUN_00672b30(&local_dc,param_1,param_2,param_3);
          return;
        }
        if (uVar2 == 3) {
          local_c8 = local_d4[3];
          FUN_00672b30(&local_dc,param_1,param_2,param_3);
          return;
        }
      }
      FUN_00672b30(&local_dc,param_1,param_2,param_3);
      return;
    }
  }
  else if (uVar2 == 3) {
    if (param_1[2] <= (float)puVar1[3] && (float)puVar1[3] != param_1[2]) {
      local_50 = *(uint **)((int)this + 4);
      local_54 = local_50[1];
      local_4c = *(undefined4 *)((int)this + 0xc);
      local_58 = *(undefined4 *)this;
      local_48 = *(undefined4 *)((int)this + 0x10);
      local_44 = *(undefined4 *)((int)this + 0x14);
      local_3c = *(uint *)((int)this + 0x1c);
      local_38 = *(uint *)((int)this + 0x20);
      local_34 = *(uint *)((int)this + 0x24);
      uVar2 = *local_50 & 3;
      if (uVar2 == 1) {
        local_3c = local_50[3];
      }
      else if (uVar2 == 2) {
        local_38 = local_50[3];
      }
      else if (uVar2 == 3) {
        local_34 = local_50[3];
      }
      FUN_00672b30(&local_58,param_1,param_2,param_3);
    }
    if ((float)puVar1[3] <= param_2[2] && param_2[2] != (float)puVar1[3]) {
      local_a8 = *(uint **)((int)this + 4);
      local_ac = local_a8[2];
      local_a4 = *(uint *)((int)this + 0xc);
      local_a0 = *(undefined4 *)((int)this + 0x10);
      local_9c = *(undefined4 *)((int)this + 0x14);
      local_94 = *(undefined4 *)((int)this + 0x1c);
      local_b0 = *(undefined4 *)this;
      local_90 = *(undefined4 *)((int)this + 0x20);
      local_8c = *(undefined4 *)((int)this + 0x24);
      uVar2 = *local_a8 & 3;
      if (uVar2 == 1) {
        local_a4 = local_a8[3];
      }
      else {
        if (uVar2 == 2) {
          local_a0 = local_a8[3];
          FUN_00672b30(&local_b0,param_1,param_2,param_3);
          return;
        }
        if (uVar2 == 3) {
          local_9c = local_a8[3];
          FUN_00672b30(&local_b0,param_1,param_2,param_3);
          return;
        }
      }
      FUN_00672b30(&local_b0,param_1,param_2,param_3);
      return;
    }
  }
  return;
}

