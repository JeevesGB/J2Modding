// FUN_0077ef1a at 0077ef1a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __fastcall FUN_0077ef1a(int param_1,byte *param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0x77ef25;
  do {
    if (param_1 == 0) {
      return 1;
    }
    if (param_3 == 0x1001) {
      local_8 = (uint)*param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    }
    else if (param_3 == 0x1002) {
      local_8 = (uint)CONCAT11(*param_2,param_2[1]);
      param_2 = param_2 + 2;
      param_1 = param_1 + -2;
    }
    else if (param_3 == 0x1004) {
      local_8 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
                (uint)param_2[3];
      param_2 = param_2 + 4;
      param_1 = param_1 + -4;
    }
    else {
      iVar1 = FUN_007834a0(param_2,param_1,&local_8);
      if (iVar1 < 0) {
        return -1;
      }
      param_1 = param_1 - iVar1;
      param_2 = param_2 + iVar1;
    }
  } while ((param_4 == (code *)0x0) || (iVar1 = (*param_4)(local_8,param_5), 0 < iVar1));
  return iVar1;
}

