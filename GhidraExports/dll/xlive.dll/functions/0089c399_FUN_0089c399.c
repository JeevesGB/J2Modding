// FUN_0089c399 at 0089c399

void __thiscall FUN_0089c399(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_78 [4];
  undefined4 *local_74;
  undefined1 local_70 [4];
  undefined1 local_6c [100];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_74 = param_3;
  if (*(int *)(param_1 + 0x20) != 0) {
    while (iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0x1e0),0xb,local_70,local_78), iVar1 != 0)
    {
      FUN_0089bff4();
      FUN_0089bfc6();
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar1 = FUN_0089c183();
      if (iVar1 != 1) {
        *(undefined4 *)(param_1 + 0x28) = 1;
        Ordinal_5251(*(undefined4 *)(param_1 + 0x1d8));
        *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
      }
      iVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0xe);
      if (iVar1 != 0) {
        FUN_00547c82(local_6c,0x32,iVar1,*(undefined4 *)(param_1 + 0x1dc));
        FUN_00883e75(*(undefined4 *)(param_1 + 0x18),local_6c);
      }
    }
    if ((*(int *)(param_1 + 0x24) == 0) && (iVar1 = FUN_00899cf3(), iVar1 != 0)) {
      iVar1 = *(int *)(DAT_00a79abc + 0x68);
      if ((iVar1 == 1) || (((iVar1 == 2 || (iVar1 == 5)) || (iVar1 == 4)))) {
        FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
        FUN_00938acc(*(undefined4 *)(param_1 + 4));
        FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
      else if (((iVar1 == 7) || (iVar1 == 8)) || (iVar1 == 9)) {
        *(undefined4 *)(param_1 + 0x1c) = 2;
        FUN_00898db2(2);
        FUN_0089c23e();
        *(undefined4 *)(param_1 + 0x24) = 1;
      }
    }
  }
  *local_74 = 1;
  FUN_0045228a();
  return;
}

