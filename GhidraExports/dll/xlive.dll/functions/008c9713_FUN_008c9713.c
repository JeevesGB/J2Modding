// FUN_008c9713 at 008c9713

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_008c9713(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 local_30;
  LPCVOID local_2c;
  HANDLE local_24;
  int local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x8c971f;
  local_30 = 0;
  local_2c = (LPCVOID)0x0;
  local_24 = (HANDLE)0xffffffff;
  local_8 = 0;
  local_20 = FUN_005602c6(param_1,param_2,&local_30,&local_24);
  if (local_20 == 0) {
    iVar1 = FUN_009a6088(param_3,local_2c,local_30,param_4,param_5,0,0);
    if (-1 < iVar1) {
      local_20 = 0;
      goto LAB_008c97ae;
    }
    local_20 = -0x7ff6fffe;
  }
  *param_5 = 0;
LAB_008c97ae:
  local_8 = 0xfffffffe;
  if ((param_1 != 3) && (local_2c != (LPCVOID)0x0)) {
    UnmapViewOfFile(local_2c);
  }
  if (local_24 != (HANDLE)0xffffffff) {
    CloseHandle(local_24);
  }
  return local_20;
}

