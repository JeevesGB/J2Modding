// FUN_00541dcf at 00541dcf

int FUN_00541dcf(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 local_21c;
  undefined1 local_218 [260];
  undefined1 local_114 [260];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 8;
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = 2;
  }
  else {
    local_21c = param_1;
    FUN_005d8620(local_218,param_2);
    FUN_005d8620(local_114,param_3);
    _memset(&local_c,0,8);
    iVar1 = FUN_005414e0(0xb,&local_21c,0x20c,&local_c,&local_10);
    if (iVar1 == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = local_8;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_c;
        return 0;
      }
    }
  }
  return iVar1;
}

