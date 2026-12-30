// FUN_00b79128 at 00b79128

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_00b79128(LPOSVERSIONINFOA param_1,LPOSVERSIONINFOA param_2,char *param_3,DWORD *param_4,
                   void *param_5)

{
  BOOL BVar1;
  size_t sVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  undefined4 uVar5;
  char *pcVar6;
  HANDLE *in_stack_ffffffa8;
  HANDLE pvVar7;
  undefined4 *puVar8;
  HANDLE pvVar9;
  HANDLE local_4c;
  char *local_48;
  void *local_44;
  HANDLE local_40;
  int local_3c;
  void *local_38;
  int local_34;
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0040e4e0;
  uStack_c = 0xb79134;
  local_20 = DAT_004574f8 ^ (uint)&stack0xfffffffc;
  local_48 = param_3;
  local_44 = param_5;
  local_38 = (void *)0x0;
  pvVar9 = (HANDLE)0x0;
  pvVar4 = (HANDLE)*param_4;
  local_3c = 0;
  local_4c = pvVar4;
  if (param_1 == param_2) {
LAB_00b792e0:
    if (pvVar9 != (HANDLE)0x0) {
      _free(in_stack_ffffffa8);
    }
  }
  else {
    BVar1 = GetVersionExA(param_1);
    if ((((BVar1 != 0) && (local_34 == 1)) && (BVar1 = GetVersionExA(param_2), BVar1 != 0)) &&
       (local_34 == 1)) {
      local_3c = 1;
    }
    if ((local_3c != 0) && (local_40 = pvVar4, pvVar4 == (HANDLE)0xffffffff)) {
      sVar2 = _strlen(param_3);
      local_40 = (HANDLE)(sVar2 + 1);
    }
    if ((local_3c != 0) || (local_40 = (HANDLE)GetLastError(), local_40 != (HANDLE)0x0)) {
      pvVar4 = local_40;
      local_8 = (undefined *)0x0;
      local_1c = (undefined1 *)&local_4c;
      in_stack_ffffffa8 = &local_4c;
      _memset(&local_4c,0,(int)local_40 * 2);
      local_8 = (undefined *)0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x4c) ||
         (in_stack_ffffffa8 = (HANDLE *)FUN_00b78763(2,pvVar4), in_stack_ffffffa8 != (HANDLE *)0x0))
      {
        uVar5 = 1;
        pcVar6 = local_48;
        pvVar7 = local_4c;
        puVar8 = in_stack_ffffffa8;
        pvVar9 = pvVar4;
        DVar3 = GetLastError();
        if (DVar3 != 0) {
          if (local_44 == (void *)0x0) {
            if (((local_3c != 0) ||
                (pvVar4 = OpenProcess((DWORD)param_2,0,(DWORD)in_stack_ffffffa8),
                pvVar4 != (HANDLE)0x0)) &&
               (local_38 = (void *)FUN_00b78763(1,pvVar4,param_1,uVar5,pcVar6,pvVar7),
               local_38 != (void *)0x0)) {
              pvVar4 = OpenProcess((DWORD)param_2,0,(DWORD)in_stack_ffffffa8);
              if (pvVar4 == (HANDLE)0x0) {
                _free(local_38);
                local_38 = (void *)0x0;
              }
              else if (local_4c != (HANDLE)0xffffffff) {
                *puVar8 = pvVar4;
              }
            }
          }
          else {
            pvVar4 = OpenProcess((DWORD)param_2,0,(DWORD)in_stack_ffffffa8);
            if (pvVar4 != (HANDLE)0x0) {
              local_38 = local_44;
            }
          }
        }
        goto LAB_00b792e0;
      }
    }
    local_38 = (void *)0x0;
  }
  return local_38;
}

