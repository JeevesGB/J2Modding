// FUN_0099f2bf at 0099f2bf

int __thiscall FUN_0099f2bf(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_8;
  
  local_8 = FUN_0099fa8d(param_2);
  if (local_8 < 0) goto LAB_0099f391;
  puVar4 = param_1 + 5;
  iVar5 = FUN_009a0808(puVar4,1);
  if (iVar5 != 0) {
    puVar1 = param_1 + 6;
    iVar5 = FUN_009a0808(puVar1,1);
    if (iVar5 != 0) {
      local_8 = FUN_00543057(0x18000000,*puVar4 << 2,param_1 + 7);
      if (local_8 < 0) goto LAB_0099f391;
      iVar5 = FUN_009a083f(param_1[7],*puVar4 << 2,*puVar4 << 2,1);
      if (iVar5 != 0) {
        uVar7 = 0;
        if (*puVar4 != 0) {
          uVar6 = 0;
          do {
            puVar3 = (uint *)(param_1[7] + uVar6 * 4);
            uVar6 = *puVar3;
            uVar7 = uVar7 + 1;
            *puVar3 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                      uVar6 << 0x18;
            uVar6 = uVar7 & 0xffff;
          } while (uVar6 < *puVar4);
        }
        piVar2 = param_1 + 8;
        local_8 = FUN_00543057(0x18000000,*puVar1 << 2,piVar2);
        if (local_8 < 0) goto LAB_0099f391;
        iVar5 = FUN_009a083f(*piVar2,*puVar1 << 2,*puVar1 << 2,1);
        if (iVar5 != 0) {
          uVar7 = 0;
          if (*puVar1 == 0) {
            return local_8;
          }
          uVar6 = 0;
          do {
            puVar4 = (uint *)(*piVar2 + uVar6 * 4);
            uVar6 = *puVar4;
            uVar7 = uVar7 + 1;
            *puVar4 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                      uVar6 << 0x18;
            uVar6 = uVar7 & 0xffff;
          } while (uVar6 < *puVar1);
          return local_8;
        }
      }
    }
  }
  local_8 = -0x7fa90fff;
LAB_0099f391:
  (**(code **)*param_1)(1);
  return local_8;
}

