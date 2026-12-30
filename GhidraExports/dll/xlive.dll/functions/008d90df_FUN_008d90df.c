// FUN_008d90df at 008d90df

int __fastcall FUN_008d90df(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = -1;
  local_8 = 0;
  iVar1 = FUN_0098387d();
  iVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
      iVar2 = (**(code **)(*param_1 + 0x38))(iVar1);
    }
    else {
      param_1[0x7cc] = param_1[0x7cc] & 0xfffffffe;
      FUN_0098369f(param_1 + 0xb);
      if ((uint)param_1[0xb] < 400) {
        FUN_0098372f(&local_c);
        FUN_00983753(&local_8);
        if ((local_c != -1) || (local_8 != 0)) {
          FUN_008d8b0c(*(undefined4 *)param_1[2],local_c,local_8,1);
        }
        iVar2 = FUN_009836e7(&local_14);
        if (-1 < iVar2) {
          iVar2 = (**(code **)(*param_1 + 0x24))
                            (*(undefined4 *)(param_1[2] + 0x1c),local_14,local_10);
          if (-1 < iVar2) {
            iVar2 = param_1[2];
            iVar2 = FUN_00983ba1(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),param_1[9],
                                 param_1[10],*(undefined4 *)(iVar2 + 0x24),iVar2 + 0x34,
                                 *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x30));
            if (-1 < iVar2) {
              FUN_008d8d88(param_1);
              param_1[4] = 7;
              iVar2 = 0;
            }
          }
        }
      }
      else {
        FUN_0098370b(param_1 + 0xd);
        iVar2 = param_1[0xd];
        if (-1 < iVar2) {
          iVar2 = -0x7feafff6;
        }
      }
    }
  }
  return iVar2;
}

