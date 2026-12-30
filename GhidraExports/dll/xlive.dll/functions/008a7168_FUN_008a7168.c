// FUN_008a7168 at 008a7168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008a7168(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    if ((_DAT_00a7b32c & 1) == 0) {
      _DAT_00a7b32c = _DAT_00a7b32c | 1;
      DAT_00a7b320 = unaff_EBX;
      _DAT_00a7b324 = unaff_EBX;
      _DAT_00a7b328 = unaff_EBX;
      _atexit((_func_4879 *)&LAB_009d7b90);
    }
    FUN_0087cfb6();
    uVar1 = FUN_008a6c89();
    uVar2 = FUN_008a362d(0x164);
    FUN_0087dcf1(&DAT_00a7b320,uVar2,uVar1);
    iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),unaff_EBX);
    if ((((((unaff_EBX <= iVar3) &&
           (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),unaff_EBX), unaff_EBX <= iVar3)) &&
          (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),unaff_EBX), unaff_EBX <= iVar3)) &&
         ((iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),1), unaff_EBX <= iVar3 &&
          (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),1), unaff_EBX <= iVar3)))) &&
        ((iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1), unaff_EBX <= iVar3 &&
         ((iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1), unaff_EBX <= iVar3 &&
          (iVar3 = FUN_00883e75(*(undefined4 *)(param_1 + 0xc),DAT_00a7b320), unaff_EBX <= iVar3))))
        )) && (iVar3 = FUN_00938644(*(undefined4 *)(param_1 + 0x10)), unaff_EBX <= iVar3)) {
      FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
    }
  }
  return;
}

