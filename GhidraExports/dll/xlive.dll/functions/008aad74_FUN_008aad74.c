// FUN_008aad74 at 008aad74

undefined4 __thiscall FUN_008aad74(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  *param_3 = 1;
  local_8 = 0;
  if (*param_2 == 8) {
    iVar1 = FUN_009c92d5(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),8);
      if ((-1 < local_8) && (*(int *)(param_1 + 0x10) != 0)) {
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        FUN_0087dcf1(&local_14,L"memory://%X,%X",*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd64),
                     *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd60));
        FUN_00939cff(*(undefined4 *)(param_1 + 0x2c),local_14);
        FUN_0087cfb6();
      }
    }
  }
  return 0;
}

