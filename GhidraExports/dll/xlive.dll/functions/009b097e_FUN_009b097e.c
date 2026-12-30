// FUN_009b097e at 009b097e

int __thiscall FUN_009b097e(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  uVar3 = FUN_009af1f9();
  uVar5 = *(uint *)(param_2 + 0xc);
  local_18 = *(int *)(param_2 + 0x18);
  *(uint *)(local_18 + 0x28) = uVar5 << 8 | uVar3;
  *(uint *)(local_18 + 0x2c) = uVar5;
  *(int *)(param_1 + 0x5c + uVar3 * 4) = local_18;
  local_1c = (*(int *)(param_1 + 0x48) + -1) * 0x2a + 0x19;
  local_8 = FUN_009b0117(5,local_1c,param_2);
  if (local_8 == 0) {
    local_14 = (int *)0x8007000e;
  }
  else {
    *(uint *)(local_8 + 0xd) =
         (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 | (uVar5 & 0xff00 | uVar5 << 0x10) << 8;
    uVar4 = FUN_009af421(*(undefined4 *)(local_18 + 0x28));
    iVar6 = local_8;
    *(undefined4 *)(local_8 + 0x11) = uVar4;
    uVar4 = FUN_009af421(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar6 + 0x15) = uVar4;
    uVar5 = *(uint *)(param_1 + 0x4c);
    *(uint *)(iVar6 + 0x19) =
         (uVar5 << 0x10 | uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 |
         (uint)*(byte *)(param_1 + 0x4f);
    uVar5 = *(int *)(param_1 + 0x48) - 1;
    *(uint *)(iVar6 + 0x1d) =
         (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 | (uVar5 * 0x10000 | uVar5 & 0xff00) << 8;
    if (*(int *)(param_1 + 0x25c) == 0) {
      *(undefined4 *)(iVar6 + 0x21) = 0;
    }
    else {
      uVar5 = *(uint *)(*(int *)(param_1 + 0x25c) + 4);
      *(uint *)(iVar6 + 0x21) =
           (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 | (uVar5 << 0x10 | uVar5 & 0xff00) << 8;
    }
    piVar1 = *(int **)(param_1 + 0x264);
    local_c = (undefined4 *)(iVar6 + 0x25);
    if ((piVar1 != (int *)(param_1 + 0x264)) && (local_14 = piVar1, piVar1 != (int *)0x0)) {
      puVar7 = local_c;
      local_10 = (int *)(iVar6 + 0x29);
      do {
        piVar8 = local_14 + -0xc;
        local_c = puVar7;
        uVar4 = FUN_009af421(local_14[-2]);
        local_c = (undefined4 *)((int)local_c + 0x2a);
        *puVar7 = uVar4;
        piVar1 = (int *)((int)local_10 + 0x2a);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *local_10 = *piVar8;
          piVar8 = piVar8 + 1;
          local_10 = local_10 + 1;
        }
        *(short *)local_10 = (short)*piVar8;
        piVar8 = (int *)*local_14;
        iVar6 = local_8;
        local_10 = piVar1;
      } while ((piVar8 != (int *)(param_1 + 0x264)) &&
              (puVar7 = local_c, local_14 = piVar8, piVar8 != (int *)0x0));
    }
    local_2c = iVar6 + 0xc;
    local_28 = local_1c;
    uVar4 = 1;
    if (*(LONG **)(param_1 + 0x25c) != (LONG *)0x0) {
      InterlockedIncrement(*(LONG **)(param_1 + 0x25c));
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_1 + 0x25c);
      local_24 = *(int *)(param_1 + 0x25c) + 8;
      local_20 = *(undefined4 *)(*(int *)(param_1 + 0x25c) + 4);
      uVar4 = 2;
    }
    iVar2 = local_18;
    local_14 = (int *)FUN_009aee39(*(undefined4 *)(local_18 + 0x38),*(undefined4 *)(local_18 + 0x44)
                                   ,&local_2c,uVar4,0,0,0,iVar6,0x83);
    if (((local_14 != (int *)0x0) ||
        ((local_8 = 0, *(int *)(iVar2 + 0x48) != 0 &&
         (local_14 = (int *)FUN_009b6a84(param_2,0,param_3), iVar6 = local_8, local_14 != (int *)0x0
         )))) && (iVar6 != 0)) {
      FUN_009b0966();
    }
  }
  return (int)local_14;
}

