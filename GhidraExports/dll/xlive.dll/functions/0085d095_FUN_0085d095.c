// FUN_0085d095 at 0085d095

int FUN_0085d095(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  code *local_18;
  code *local_14;
  
  local_34 = param_4;
  local_38 = param_3;
  local_28 = *param_2;
  local_2c = param_1;
  local_18 = FUN_0085d080;
  local_14 = FUN_00867b61;
  iVar1 = FUN_00865fcb(&local_38,"1.2.3",0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_008660c8(&local_38,4);
    if (iVar1 != 1) {
      FUN_00867600(&local_38);
      if ((iVar1 != 2) && ((iVar1 != -5 || (local_34 != 0)))) {
        return iVar1;
      }
      return -3;
    }
    *param_2 = local_24;
    iVar1 = FUN_00867600(&local_38);
  }
  return iVar1;
}

