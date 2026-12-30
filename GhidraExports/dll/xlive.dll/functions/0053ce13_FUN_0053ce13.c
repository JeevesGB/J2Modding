// FUN_0053ce13 at 0053ce13

int FUN_0053ce13(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  iVar1 = FUN_00543057(0,0x10,&local_8);
  if (-1 < iVar1) {
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    local_8[2] = param_3;
    *local_8 = param_1;
    local_8[1] = param_2;
    local_8[3] = param_4;
    local_14 = 0;
    uStack_10 = 0;
    local_c = 0;
    iVar1 = FUN_0054752a(FUN_0053cccf,local_8,&local_14,&local_c);
    if (-1 < iVar1) {
      if (local_c == 0) {
        return iVar1;
      }
      FUN_0054514b(local_c);
      return iVar1;
    }
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_005430c2(local_8);
  }
  return iVar1;
}

