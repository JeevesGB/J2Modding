// FUN_00b3a64a at 00b3a64a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00b3a64a(int param_1,int param_2,char *param_3,int *param_4,void *param_5,
                   undefined4 param_6)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int *in_stack_ffffffa8;
  int *piVar4;
  int iVar5;
  int local_4c;
  char *local_48;
  void *local_44;
  int local_40;
  int local_3c;
  void *local_38;
  int local_34 [5];
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x10012748;
  uStack_c = 0xb3a656;
  local_20 = _DAT_10014184 ^ (uint)&stack0xfffffffc;
  local_48 = param_3;
  local_44 = param_5;
  local_38 = (void *)0x0;
  iVar5 = 0;
  iVar3 = *param_4;
  local_3c = 0;
  local_4c = iVar3;
  if (param_1 == param_2) {
LAB_00b3a802:
    if (iVar5 != 0) {
      _free(in_stack_ffffffa8);
    }
  }
  else {
    iVar5 = (*_DAT_100110c8)(param_1,local_34);
    if ((((iVar5 != 0) && (local_34[0] == 1)) &&
        (iVar5 = (*_DAT_100110c8)(param_2,local_34), iVar5 != 0)) && (local_34[0] == 1)) {
      local_3c = 1;
    }
    if ((local_3c != 0) && (local_40 = iVar3, iVar3 == -1)) {
      sVar1 = _strlen(param_3);
      local_40 = sVar1 + 1;
    }
    if ((local_3c != 0) ||
       (local_40 = (*_DAT_10011044)(param_1,1,local_48,iVar3,0,0), local_40 != 0)) {
      iVar3 = local_40;
      local_8 = 0;
      local_1c = (undefined1 *)&local_4c;
      in_stack_ffffffa8 = &local_4c;
      _memset(&local_4c,0,local_40 * 2);
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x4c) ||
         (in_stack_ffffffa8 = (int *)FUN_00b3a3ab(2,iVar3), in_stack_ffffffa8 != (int *)0x0)) {
        piVar4 = in_stack_ffffffa8;
        iVar5 = iVar3;
        iVar2 = (*_DAT_10011044)(param_1,1,local_48,local_4c);
        if (iVar2 != 0) {
          if (local_44 == (void *)0x0) {
            if (((local_3c != 0) ||
                (iVar3 = (*_DAT_10011050)(param_2,0,in_stack_ffffffa8,iVar3,0,0,0,0), iVar3 != 0))
               && (local_38 = (void *)FUN_00b3a3ab(1,iVar3), local_38 != (void *)0x0)) {
              iVar3 = (*_DAT_10011050)(param_2,0,in_stack_ffffffa8,iVar3,local_38,iVar3,0,0);
              if (iVar3 == 0) {
                _free(local_38);
                local_38 = (void *)0x0;
              }
              else if (local_4c != -1) {
                *piVar4 = iVar3;
              }
            }
          }
          else {
            iVar3 = (*_DAT_10011050)(param_2,0,in_stack_ffffffa8,iVar3,local_44,param_6,0,0);
            if (iVar3 != 0) {
              local_38 = local_44;
            }
          }
        }
        goto LAB_00b3a802;
      }
    }
    local_38 = (void *)0x0;
  }
  return local_38;
}

