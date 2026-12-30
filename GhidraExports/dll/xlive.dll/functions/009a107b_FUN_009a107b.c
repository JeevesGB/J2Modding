// FUN_009a107b at 009a107b

int __thiscall FUN_009a107b(undefined4 *param_1,undefined4 param_2)

{
  ushort *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  int local_8;
  
  local_8 = FUN_0099fa8d(param_2);
  if (-1 < local_8) {
    puVar1 = (ushort *)(param_1 + 5);
    iVar6 = FUN_009a02d3(puVar1,1);
    if (iVar6 != 0) {
      iVar6 = FUN_0099f46c((uint)*puVar1 * 8);
      param_1[6] = iVar6;
      if (iVar6 == 0) {
        local_8 = -0x7ff8fff2;
        goto LAB_009a10ad;
      }
      iVar6 = FUN_009a083f(iVar6,(uint)*puVar1 << 3,(uint)*puVar1 << 3,1);
      if (iVar6 != 0) {
        uVar5 = 0;
        if (*puVar1 == 0) {
          return local_8;
        }
        do {
          iVar6 = (uint)uVar5 * 8;
          uVar4 = *(uint *)(param_1[6] + iVar6);
          *(uint *)(param_1[6] + iVar6) =
               uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          puVar2 = (undefined2 *)(param_1[6] + 4 + iVar6);
          uVar3 = *puVar2;
          uVar5 = uVar5 + 1;
          *puVar2 = CONCAT11((char)uVar3,(char)((ushort)uVar3 >> 8));
          puVar2 = (undefined2 *)(param_1[6] + 6 + iVar6);
          uVar3 = *puVar2;
          *puVar2 = CONCAT11((char)uVar3,(char)((ushort)uVar3 >> 8));
        } while (uVar5 < *puVar1);
        return local_8;
      }
    }
    local_8 = -0x7fa90fff;
  }
LAB_009a10ad:
  (**(code **)*param_1)(1);
  return local_8;
}

