// FUN_00917f5a at 00917f5a

undefined4 __fastcall FUN_00917f5a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 0)) &&
      (*(int *)(param_1 + 0x38) == 0)) && (iVar1 = FUN_00911433(&DAT_00452a94), iVar1 != 0)) {
    do {
      if ((*(byte *)(iVar1 + 4) & 0x80) != 0) break;
      iVar1 = FUN_00911433(&DAT_00452a94);
    } while (iVar1 != 0);
    if ((iVar1 != 0) && (iVar1 = FUN_009167e3(), iVar1 != 0)) {
      uVar2 = FUN_009167e3();
      iVar1 = FUN_009178c3(uVar2);
      if (-1 < iVar1) {
        FUN_0091163f(0,0);
        return 1;
      }
    }
  }
  return 0;
}

