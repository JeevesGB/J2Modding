// FUN_008c61db at 008c61db

undefined4 __thiscall FUN_008c61db(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 0x74) == 0) {
      return 0;
    }
    iVar1 = FUN_005382d7(0xfd,0x100015,0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_008c6574(1,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x78),
                           *(undefined2 *)(param_1 + 0x40));
      if (iVar1 < 0) {
        return 0;
      }
      FUN_008c5c7c();
      return 0;
    }
    uVar2 = 0;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x14)) {
      if (param_2 == *(int *)(param_1 + 0x18)) {
        FUN_009d0ba1();
        return 0;
      }
      if ((param_2 != *(int *)(param_1 + 8)) && (param_2 != *(int *)(param_1 + 0x1c))) {
        return 0;
      }
      FUN_009d0ba1();
      if (((*(byte *)(param_1 + 0x34) & 2) == 0) || (*(int *)(param_1 + 0x74) != 1)) {
        *(undefined4 *)(*(int *)(param_1 + 0x54) + 4) = 0;
        **(undefined4 **)(param_1 + 0x54) = 0;
      }
      else {
        if (*(int *)(param_1 + 0x30) == 2) {
          Ordinal_1083(param_1 + 0x58,param_1 + 0x78,0);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x54) + 4) = *(undefined4 *)(param_1 + 0x78);
        **(undefined4 **)(param_1 + 0x54) = 3;
      }
      FUN_009d0bb5();
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      FUN_00938acc(*(undefined4 *)(param_1 + 4));
      FUN_0093c24b(*(undefined4 *)(param_1 + 4));
      *param_3 = 1;
      return 0;
    }
    iVar1 = FUN_005382d7(0xfd,0x100014,0,0);
    if (iVar1 == 0) {
      FUN_008c6574(0,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                   *(undefined2 *)(param_1 + 0x40));
      FUN_009d0b63(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x30) = 2;
      FUN_00557018(*(undefined4 *)(param_1 + 0x14),0);
      FUN_00557018(*(undefined4 *)(param_1 + 0x10),0);
      FUN_00557018(*(undefined4 *)(param_1 + 0x18),1);
      FUN_0093accb(*(undefined4 *)(param_1 + 0x18),*(undefined1 *)(DAT_00a7b5a4 + 0x58));
      return 0;
    }
    uVar2 = 1;
  }
  FUN_008c5e5d(uVar2);
  return 0;
}

