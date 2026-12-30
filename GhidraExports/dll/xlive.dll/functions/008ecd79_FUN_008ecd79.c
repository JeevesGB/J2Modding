// FUN_008ecd79 at 008ecd79

void FUN_008ecd79(ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 *local_1a4;
  undefined4 *local_1a0;
  ushort *local_19c;
  ushort local_198 [100];
  ushort local_d0 [100];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1a0 = (undefined4 *)0x0;
  local_1a4 = (undefined4 *)0x0;
  if ((param_1 == (ushort *)0x0) || (*param_1 == 0)) {
LAB_008ecf1e:
    FUN_0045228a();
    return;
  }
  puVar6 = (ushort *)0x0;
  local_19c = (ushort *)0x0;
  do {
    uVar1 = *param_1;
    if ((((uVar1 == 0) || (uVar1 == 0x2c)) || (uVar1 == 0xd)) || (uVar1 == 10)) {
      if (local_19c != (ushort *)0x0) {
        uVar5 = (int)param_1 - (int)local_19c >> 1;
        if (uVar5 == 0) {
          local_198[0] = 0;
        }
        else {
          StringCchCopyNW(local_198,100,local_19c,uVar5);
          local_198[uVar5] = 0;
        }
      }
      puVar4 = local_1a4;
      puVar3 = local_1a0;
      if ((local_d0[0] != 0) && (local_198[0] != 0)) {
        puVar4 = (undefined4 *)FUN_00543191(0xc);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
        }
        if (puVar4 == (undefined4 *)0x0) {
          FUN_008ecd57(local_1a0);
          goto LAB_008ecf1e;
        }
        FUN_008ecc9a(local_d0,local_198);
        puVar3 = puVar4;
        if (local_1a0 != (undefined4 *)0x0) {
          local_1a4[2] = puVar4;
          puVar3 = local_1a0;
        }
      }
      local_1a0 = puVar3;
      local_1a4 = puVar4;
      puVar2 = param_1 + 1;
LAB_008eceef:
      puVar6 = puVar2;
      local_198[0] = 0;
      local_d0[0] = 0;
      local_19c = (ushort *)0x0;
    }
    else if (uVar1 == 0x3d) {
      if (puVar6 != (ushort *)0x0) {
        if (local_d0[0] == 0) {
          uVar5 = (int)param_1 - (int)puVar6 >> 1;
          if (uVar5 == 0) {
            puVar6 = (ushort *)0x0;
            local_d0[0] = 0;
          }
          else {
            StringCchCopyNW(local_d0,100,puVar6,uVar5);
            local_d0[uVar5] = 0;
          }
        }
        if (puVar6 != (ushort *)0x0) {
          local_19c = param_1 + 1;
        }
      }
    }
    else {
      puVar2 = param_1;
      if (puVar6 == (ushort *)0x0) goto LAB_008eceef;
    }
    if (*param_1 == 0) goto LAB_008ecf1e;
    param_1 = param_1 + 1;
  } while( true );
}

