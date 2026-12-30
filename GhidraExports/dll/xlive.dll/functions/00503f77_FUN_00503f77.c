// FUN_00503f77 at 00503f77

/* WARNING: Removing unreachable block (ram,0x00504047) */

undefined4 FUN_00503f77(ushort *param_1,int param_2,int param_3,ulonglong *param_4)

{
  ushort uVar1;
  bool bVar2;
  ulonglong uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint local_8;
  
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0);
  uVar5 = (int)puVar4 - (int)(param_1 + 1) >> 1;
  uVar3 = 0;
  bVar2 = false;
  if (((2 < uVar5) && (*param_1 == 0x30)) && ((param_1[1] == 0x78 || (param_1[1] == 0x58)))) {
    uVar5 = uVar5 - 2;
    bVar2 = true;
    param_1 = param_1 + 2;
  }
  local_8 = 0;
  if (uVar5 != 0) {
    uVar3 = 0;
    do {
      lVar7 = __allmul((-bVar2 & 6U) + 10,0,uVar3);
      uVar1 = *param_1;
      uVar6 = (uint)uVar1;
      param_1 = param_1 + 1;
      if ((uVar1 < 0x30) || (0x39 < uVar1)) {
        if (!bVar2) {
          return 0;
        }
        if ((ushort)(uVar1 - 0x61) < 6) {
          uVar6 = uVar6 + 0xffd9;
        }
        else {
          if (5 < (ushort)(uVar1 - 0x41)) {
            return 0;
          }
          uVar6 = uVar6 + 0xfff9;
        }
      }
      uVar3 = lVar7 + (int)((uVar6 & 0xffff) - 0x30);
      if ((param_2 != 0 || param_3 != 0) && (CONCAT44(param_3,param_2) <= uVar3)) {
        return 0;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar5);
  }
  if (param_4 != (ulonglong *)0x0) {
    *param_4 = uVar3;
  }
  return 1;
}

