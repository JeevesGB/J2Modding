// FUN_008ead19 at 008ead19

void __fastcall FUN_008ead19(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined4 local_c2;
  undefined2 local_bc;
  undefined2 local_ba;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [8];
  undefined2 local_a0;
  undefined4 local_9e;
  uint local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  undefined1 local_80 [100];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_8c = FUN_008d96c4(&local_98);
  iVar1 = FUN_00984ee7(&local_84,&local_90,&local_88);
  if (((-1 < iVar1) && (local_84 <= local_98)) && ((uint)(local_88 + local_90) <= local_84)) {
    local_b4 = 0;
    local_94 = (local_84 - local_88) + local_8c;
    local_bc = 1;
    local_ba = 1;
    local_b0 = *(undefined4 *)(param_1 + 8000);
    local_ac = *(undefined4 *)(param_1 + 0x1f44);
    iVar2 = local_94 - local_90;
    local_b8 = 0xf;
    iVar1 = FUN_00973c94(local_a8);
    if (iVar1 == 0) {
      local_a0 = *(undefined2 *)(param_1 + 0x1f48);
      local_9e = *(undefined4 *)(param_1 + 0x1f4c);
      local_d8 = 0;
      uStack_d4 = 0;
      local_d0 = 0;
      uStack_cc = 0;
      local_c4 = 0;
      local_c8 = 100000000;
      local_c2 = 0;
      FUN_004f783e(*(undefined4 *)(param_1 + 0x1f50),*(undefined4 *)(param_1 + 0x1f54),local_1c);
      memset(local_80,0,100);
      iVar1 = local_8c;
      iVar2 = FUN_009859eb(*(undefined4 *)(param_1 + 8000),*(undefined4 *)(param_1 + 0x1f44),
                           &local_bc,&local_a0,&local_d8,0,1,0x14,local_1c,100,local_80,
                           *(undefined4 *)(param_1 + 0x1f54),0,*(undefined4 *)(param_1 + 0x1f54),0,
                           param_1,local_8c,local_84,iVar2,local_90,local_94,local_88);
      if (-1 < iVar2) {
        *(int *)(param_1 + 0x1f58) = iVar1;
        *(undefined4 *)(param_1 + 0x10) = 6;
      }
    }
  }
  FUN_0045228a();
  return;
}

