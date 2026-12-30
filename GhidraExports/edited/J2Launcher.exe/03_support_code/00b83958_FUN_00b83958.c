// FUN_00b83958 at 00b83958

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b83958(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_100c [4096];
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_c = FUN_00b83e68(param_2,&local_8);
  if (-1 < local_c) {
    *param_1 = local_8;
    while( true ) {
      if ((*(char *)*param_1 == '\0') || (local_c = FUN_00b83c28(local_100c), local_c < 0))
      goto LAB_00b83afa;
      iVar2 = FUN_00b83b38(local_100c);
      if (iVar2 == 0) break;
      local_c = FUN_00b83c28(local_100c);
      if (local_c < 0) goto LAB_00b83afa;
      if (local_100c[0] != '{') {
        local_c = FUN_00b83b18(0x20d);
        goto LAB_00b83afa;
      }
      if (param_3 == 0) {
        local_c = FUN_00b843d8(local_100c,iVar2,0,0);
        if (local_c < 0) goto LAB_00b83afa;
      }
      else {
        uVar1 = *param_1;
        local_c = FUN_00b843d8(local_100c,iVar2,param_3,0);
        if (local_c < 0) {
          *param_1 = uVar1;
          FUN_00b843d8(local_100c,iVar2,0,0);
          goto LAB_00b83afa;
        }
      }
      FUN_00b83b88();
    }
    local_c = FUN_00b83b18(0x20c);
LAB_00b83afa:
    (*_DAT_100111ac)(local_8);
  }
  return local_c;
}

