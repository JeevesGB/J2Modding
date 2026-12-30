// FUN_008843a0 at 008843a0

void __fastcall FUN_008843a0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_238 [100];
  undefined1 local_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  int *local_94;
  int local_90;
  int local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar4 = 0;
  local_8c = 0;
  if (uVar1 != 0) {
    puVar5 = (undefined4 *)(param_1 + 0x28);
    do {
      local_238[uVar4 * 2] = *puVar5;
      local_238[uVar4 * 2 + 1] = puVar5[1];
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 0x10;
    } while (uVar4 < uVar1);
    local_90 = FUN_00543191(-(uint)((int)((ulonglong)uVar1 * 0xa4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar1 * 0xa4));
    if (local_90 != 0) {
      local_9c = 0xffffffff;
      local_a4 = 0;
      iVar2 = FUN_0097ff68(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x24),
                           local_238,0,*(undefined4 *)(param_1 + 0x24),&local_a4,&local_9c);
      if (iVar2 == 0) {
        local_a0 = 0;
        iVar2 = FUN_00538ebc(local_9c,0,local_90,*(int *)(param_1 + 0x24) * 0xa4,&local_a0,0);
        if ((iVar2 == 0) && (local_98 = 0, *(int *)(param_1 + 0x24) != 0)) {
          local_94 = (int *)(local_90 + 0xc);
          piVar6 = (int *)(param_1 + 0x58);
          do {
            if (local_94[-3] == 0 && local_94[-2] == 0) {
              *piVar6 = 0;
              piVar6[1] = 0;
              piVar6[2] = 0;
            }
            else {
              *piVar6 = local_94[-1];
              piVar6[1] = *local_94;
              piVar6[2] = local_94[1];
              if ((*piVar6 == 0) &&
                 (iVar2 = FUN_0053be65(piVar6[-0xc],piVar6[-0xb],2,local_a8), -1 < iVar2)) {
                FUN_009798c2(piVar6[-0xc],piVar6[-0xb],piVar6,piVar6 + 1);
              }
              if (((byte)*piVar6 & 5) == 1) {
                local_8c = local_8c + 1;
              }
            }
            local_98 = local_98 + 1;
            local_94 = local_94 + 0x29;
            piVar6 = piVar6 + 0x10;
          } while (local_98 < *(uint *)(param_1 + 0x24));
        }
        Ordinal_5251(local_9c);
      }
      FUN_005431b5(local_90);
      if (local_8c != 0) {
        iVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa9);
        if (iVar2 != 0) {
          FUN_00547c82(local_88,0x40,iVar2,local_8c);
          FUN_00883e75(*(undefined4 *)(param_1 + 0x10),local_88);
        }
        FUN_00547c82(local_88,0x40,&DAT_0043831c,local_8c);
        goto LAB_008845cf;
      }
    }
  }
  uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa8);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x10),uVar3);
LAB_008845cf:
  FUN_0045228a();
  return;
}

