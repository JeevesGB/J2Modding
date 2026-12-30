// FUN_0088789e at 0088789e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0088789e(int param_1,int *param_2,undefined4 *param_3)

{
  DWORD DVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  if ((_DAT_00a79500 & 1) == 0) {
    _DAT_00a79500 = _DAT_00a79500 | 1;
    _DAT_00a794fc = GetTickCount();
  }
  if (*param_2 == 0x4b0) {
    param_2 = (int *)0x0;
    DVar1 = GetTickCount();
    if ((DVar1 - _DAT_00a794fc < 10000) &&
       ((iVar2 = Ordinal_651(*(undefined4 *)(param_1 + 0x10c),0,&param_2,&local_8), iVar2 == 0 ||
        (param_2 != (int *)0x8200000c)))) {
      iVar2 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x108) = 0;
      FUN_00883ea8(*(undefined1 *)(DAT_00a7900c + 0x6b8),0);
      Ordinal_5251(*(undefined4 *)(param_1 + 0x10c));
      *(undefined4 *)(param_1 + 0x10c) = 0;
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x4b0);
      if (*(int *)(param_1 + 0xfc) == 0) {
        FUN_008859d2(1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),0);
      }
      iVar2 = FUN_0088621a();
      if (-1 < iVar2) {
        iVar2 = FUN_00557018(*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x2230) != 0);
      }
    }
    *param_3 = 1;
    return iVar2;
  }
  *param_3 = 0;
  return 0;
}

