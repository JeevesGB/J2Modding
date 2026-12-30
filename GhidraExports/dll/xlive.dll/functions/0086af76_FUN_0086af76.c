// FUN_0086af76 at 0086af76

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_0086af76(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_cec [2996];
  undefined4 uStack_138;
  ushort local_128 [2];
  undefined4 local_124;
  undefined4 local_120;
  undefined4 *local_11c;
  ushort local_118 [2];
  undefined4 local_114;
  undefined4 *local_110;
  int local_104;
  undefined1 local_100 [22];
  undefined1 local_ea [14];
  undefined1 local_dc [16];
  undefined4 local_cc;
  undefined *local_c8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c [2];
  undefined4 local_94;
  uint local_8c;
  int local_88;
  undefined4 auStack_84 [8];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  char local_18 [15];
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_28 = 0;
  local_9c[0] = 0;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  local_48 = param_1;
  uStack_138 = 0x86afc0;
  FUN_0086882b(auStack_cec,3000,param_3,*param_4);
  local_40 = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  memset(local_128,0,0x80);
  puVar5 = (undefined4 *)(param_1 + 0x90);
  puVar6 = (undefined4 *)(param_5 + 0x284);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0086868c(local_ea,0,&DAT_00a66438);
  FUN_0086868c(local_dc,0,&DAT_00a66438);
  FUN_008edccc(2,&local_cc,4);
  local_c8 = &DAT_00a66430;
  uVar1 = (uint)*(byte *)(param_5 + 0xe4);
  if (*(byte *)(param_5 + 0xe4) == 0) {
    uVar1 = *(uint *)(param_5 + 0x1e4);
  }
  _snprintf(local_18,0x10,"S%u",uVar1);
  local_9 = 0;
  iVar2 = FUN_00868f74(local_9c,local_100,2,&DAT_0043c438,local_18);
  iVar4 = local_48;
  if (iVar2 == 0) {
    local_118[0] = local_118[0] | 0x40;
    local_60 = 0;
    local_110 = &local_44;
    local_104 = param_5 + 0x284;
    local_4c = local_48 + 0xa8;
    local_64 = local_9c;
    local_44 = 0x100;
    local_114 = 0x20;
    auStack_84[local_88] = local_94;
    local_88 = local_88 + 1;
    local_54 = 0x17;
    local_50 = 0x10;
    iVar2 = FUN_00869273(local_9c,local_118,&local_a8);
    if ((-1 < iVar2) &&
       (iVar2 = FUN_00868f09(local_9c,iVar4 + 0xbc,*(undefined4 *)(iVar4 + 0xb8),0x1d,&local_28),
       iVar2 == 0)) {
      FUN_0086876d(param_5 + 0x6d4 + *(int *)(param_5 + 0x6b0) * 8);
      iVar2 = FUN_0086ab5b(local_9c,iVar4 + 0x38,iVar4 + 0x78,&local_54,local_cc,
                           param_5 + 0x6d4 + *(int *)(param_5 + 0x6b0) * 8,local_28,0,&local_a8,1,
                           local_38,local_38 + 1);
      if (iVar2 == 0) {
        if (local_8c < local_38[0]) {
          puVar3 = auStack_cec;
        }
        else {
          puVar3 = (undefined1 *)0x0;
        }
        FUN_008688d7(local_38 + 1,puVar3,local_38[0]);
        FUN_0086891f();
        local_40 = 0;
        local_11c = &local_40;
        local_128[0] = local_128[0] | 0x80;
        local_3c = 1;
        iVar2 = FUN_00869332(local_9c,0,&local_11c);
        if (((-1 < iVar2) &&
            (iVar2 = FUN_00868c36(local_9c,&local_54,local_cc,local_24,&local_11c), -1 < iVar2)) &&
           (iVar4 = FUN_00869a52(local_9c,&local_54,iVar4,local_cc,param_5,local_24,&local_11c),
           puVar5 = local_1c, -1 < iVar4)) {
          local_38[2] = *local_1c;
          local_2c = local_20;
          local_124 = 5;
          local_120 = 0xc;
          iVar4 = FUN_00868e12(local_9c,local_128,0x31,local_38 + 2,&local_2c);
          if (iVar4 == 0) {
            *puVar5 = local_38[2];
            *(undefined4 *)(param_5 + 0x6b4 + *(int *)(param_5 + 0x6b0) * 4) = local_cc;
            *(int *)(param_5 + 0x6b0) = *(int *)(param_5 + 0x6b0) + 1;
          }
        }
        goto LAB_0086b2e5;
      }
    }
    FUN_0086891f();
  }
LAB_0086b2e5:
  FUN_0045228a();
  return;
}

