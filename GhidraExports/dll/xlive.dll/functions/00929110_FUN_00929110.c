// FUN_00929110 at 00929110

/* WARNING: Removing unreachable block (ram,0x009291ae) */
/* WARNING: Removing unreachable block (ram,0x0092921c) */

void FUN_00929110(undefined4 *param_1,float param_2)

{
  uint uVar1;
  undefined4 local_68 [4];
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *local_28 [4];
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00927631(&param_2,&local_8,param_2);
  local_18 = param_2;
  param_1[8] = 0;
  local_14 = -param_2;
  param_1[9] = 0;
  local_10 = local_8;
  local_c = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  local_38 = 0x8090a0b;
  uStack_34 = 0x10203;
  uStack_30 = 0xc0d0e0f;
  uStack_2c = 0xc0d0e0f;
  local_28[0] = local_58;
  local_28[1] = local_68;
  local_28[2] = &local_38;
  local_28[3] = &local_48;
  uVar1 = 0;
  do {
    *(undefined1 *)((int)&local_48 + uVar1) =
         *(undefined1 *)
          ((*(byte *)((int)&local_38 + uVar1) & 0x8000000f ^ 3) +
          (int)local_28[*(byte *)((int)&local_38 + uVar1) >> 4]);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  *param_1 = local_48;
  param_1[1] = uStack_44;
  param_1[2] = uStack_40;
  param_1[3] = uStack_3c;
  local_48 = 0x4050607;
  uStack_44 = 0x8090a0b;
  uStack_40 = 0xc0d0e0f;
  uStack_3c = 0xc0d0e0f;
  local_28[0] = local_68;
  local_28[1] = local_58;
  local_28[2] = &local_48;
  local_28[3] = &local_38;
  uVar1 = 0;
  do {
    *(undefined1 *)((int)&local_38 + uVar1) =
         *(undefined1 *)
          ((*(byte *)((int)&local_48 + uVar1) & 0x8000000f ^ 3) +
          (int)local_28[*(byte *)((int)&local_48 + uVar1) >> 4]);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  param_1[4] = local_38;
  param_1[5] = uStack_34;
  param_1[6] = uStack_30;
  param_1[7] = uStack_2c;
  return;
}

