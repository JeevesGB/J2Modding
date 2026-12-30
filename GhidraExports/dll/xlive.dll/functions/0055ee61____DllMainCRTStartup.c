// ___DllMainCRTStartup at 0055ee61

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x0055ef01) */
/* WARNING: Removing unreachable block (ram,0x0055eeae) */
/* WARNING: Removing unreachable block (ram,0x0055ef2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___DllMainCRTStartup
   
   Library: Visual Studio 2008 Release */

int __fastcall ___DllMainCRTStartup(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  
  _DAT_00a62cdc = param_2;
  if ((param_2 == 0) && (DAT_00a716ac == 0)) {
    local_20 = 0;
  }
  else if (((param_2 != 1) && (param_2 != 2)) ||
          (local_20 = __CRT_INIT_12(param_3,param_2,param_1), local_20 != 0)) {
    local_20 = FUN_004fc1f6(param_3,param_2,param_1);
    if ((param_2 == 1) && (local_20 == 0)) {
      FUN_004fc1f6(param_3,0,param_1);
      __CRT_INIT_12(param_3,0,param_1);
    }
    if (((param_2 == 0) || (param_2 == 3)) &&
       (iVar1 = __CRT_INIT_12(param_3,param_2,param_1), iVar1 == 0)) {
      local_20 = 0;
    }
  }
  FUN_0055ef6c();
  return local_20;
}

