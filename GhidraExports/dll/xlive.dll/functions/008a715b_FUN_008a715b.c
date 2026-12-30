// FUN_008a715b at 008a715b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008a715b(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (-1 < param_2) {
    if ((_DAT_00a7b32c & 1) == 0) {
      _DAT_00a7b32c = _DAT_00a7b32c | 1;
      DAT_00a7b320 = 0;
      _DAT_00a7b324 = 0;
      _DAT_00a7b328 = 0;
      _atexit((_func_4879 *)&LAB_009d7b90);
    }
    FUN_0087cfb6();
    uVar1 = FUN_008a6c89();
    uVar2 = FUN_008a362d(0x164);
    FUN_0087dcf1(&DAT_00a7b320,uVar2,uVar1);
    iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
    if ((((((-1 < iVar3) && (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0), -1 < iVar3))
          && (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0), -1 < iVar3)) &&
         ((iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),1), -1 < iVar3 &&
          (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),1), -1 < iVar3)))) &&
        ((iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1), -1 < iVar3 &&
         ((iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1), -1 < iVar3 &&
          (iVar3 = FUN_00883e75(*(undefined4 *)(param_1 + 0xc),DAT_00a7b320), -1 < iVar3)))))) &&
       (iVar3 = FUN_00938644(*(undefined4 *)(param_1 + 0x10)), -1 < iVar3)) {
      FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
    }
  }
  return;
}

