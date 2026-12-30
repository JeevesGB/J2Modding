// FUN_009a11d5 at 009a11d5

int __thiscall FUN_009a11d5(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  local_8 = FUN_0099fa8d(param_2);
  if (-1 < local_8) {
    puVar1 = param_1 + 5;
    iVar3 = FUN_009a0808(puVar1,1);
    if (iVar3 != 0) {
      iVar3 = FUN_0099f46c(-(uint)((int)((ulonglong)*puVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)*puVar1 * 0x10));
      param_1[6] = iVar3;
      if (iVar3 == 0) {
        local_8 = -0x7ff8fff2;
        goto LAB_009a1207;
      }
      iVar3 = FUN_009a083f(iVar3,*puVar1 << 4,*puVar1 << 4,1);
      if (iVar3 != 0) {
        uVar5 = 0;
        if (*puVar1 == 0) {
          return local_8;
        }
        uVar4 = 0;
        do {
          iVar3 = uVar4 * 0x10;
          uVar4 = *(uint *)(param_1[6] + iVar3);
          *(uint *)(param_1[6] + iVar3) =
               uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          puVar2 = (uint *)(param_1[6] + 4 + iVar3);
          uVar4 = *puVar2;
          *puVar2 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          puVar2 = (uint *)(iVar3 + 8 + param_1[6]);
          uVar4 = *puVar2;
          *puVar2 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          puVar2 = (uint *)(param_1[6] + 0xc + iVar3);
          uVar4 = *puVar2;
          uVar5 = uVar5 + 1;
          *puVar2 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          uVar4 = uVar5 & 0xffff;
        } while (uVar4 < *puVar1);
        return local_8;
      }
    }
    local_8 = -0x7fa90fff;
  }
LAB_009a1207:
  (**(code **)*param_1)(1);
  return local_8;
}

