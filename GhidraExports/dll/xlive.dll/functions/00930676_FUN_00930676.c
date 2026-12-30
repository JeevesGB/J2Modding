// FUN_00930676 at 00930676

int FUN_00930676(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = 0;
  local_18 = 0;
  local_3c = param_3;
  local_38 = param_4;
  local_30 = param_1;
  local_2c = *param_2;
  iVar1 = FUN_00930856(&local_3c,"1.1.4",0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_0093086f(&local_3c,4);
    if (iVar1 == 1) {
      *param_2 = local_28;
      iVar1 = FUN_00930736(&local_3c);
    }
    else {
      FUN_00930736(&local_3c);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}

