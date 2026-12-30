// FUN_004f0269 at 004f0269

void __fastcall FUN_004f0269(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int local_22c;
  uint local_228;
  int local_224;
  uint local_220;
  uint local_21c [133];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_220 = 1;
  if (1 < (uint)param_1[2]) {
    local_224 = 0x214;
    do {
      puVar3 = (uint *)(*param_1 + local_224);
      puVar5 = local_21c;
      for (iVar1 = 0x85; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      local_228 = local_220;
      if (local_220 != 0) {
        local_22c = local_224;
        do {
          puVar4 = (undefined4 *)(local_22c + *param_1);
          if ((uint)puVar4[-0x84] <= local_21c[1]) break;
          local_228 = local_228 - 1;
          local_22c = local_22c + -0x214;
          puVar2 = puVar4 + -0x85;
          for (iVar1 = 0x85; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar4 = puVar4 + 1;
          }
        } while (local_228 != 0);
      }
      local_224 = local_224 + 0x214;
      local_220 = local_220 + 1;
      puVar3 = local_21c;
      puVar5 = (uint *)(local_228 * 0x214 + *param_1);
      for (iVar1 = 0x85; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (local_220 < (uint)param_1[2]);
  }
  FUN_0045228a();
  return;
}

