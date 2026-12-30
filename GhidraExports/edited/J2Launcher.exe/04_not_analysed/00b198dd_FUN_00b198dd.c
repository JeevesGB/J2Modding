// FUN_00b198dd at 00b198dd

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_00b198dd(int param_1,int param_2,char *param_3,int *param_4,void *param_5,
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
  undefined *local_8;
  
  local_8 = &DAT_0040b280;
  uStack_c = 0xb198e9;
  local_20 = DAT_0040cc68 ^ (uint)&stack0xfffffffc;
  local_48 = param_3;
  local_44 = param_5;
  local_38 = (void *)0x0;
  iVar5 = 0;
  iVar3 = *param_4;
  local_3c = 0;
  local_4c = iVar3;
  if (param_1 == param_2) {
LAB_00b19a95:
    if (iVar5 != 0) {
      _free(in_stack_ffffffa8);
    }
  }
  else {
    iVar5 = switchD_0040a119::caseD_3(param_1,local_34);
    if ((((iVar5 != 0) && (local_34[0] == 1)) &&
        (iVar5 = switchD_0040a119::caseD_3(param_2,local_34), iVar5 != 0)) && (local_34[0] == 1)) {
      local_3c = 1;
    }
    if ((local_3c != 0) && (local_40 = iVar3, iVar3 == -1)) {
      sVar1 = _strlen(param_3);
      local_40 = sVar1 + 1;
    }
    if ((local_3c != 0) ||
       (local_40 = (*(code *)0xa2209524)(param_1,1,local_48,iVar3,0,0), local_40 != 0)) {
      iVar3 = local_40;
      local_8 = (undefined *)0x0;
      local_1c = (undefined1 *)&local_4c;
      in_stack_ffffffa8 = &local_4c;
      _memset(&local_4c,0,local_40 * 2);
      local_8 = (undefined *)0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x4c) ||
         (in_stack_ffffffa8 = (int *)FUN_00b17cc8(2,iVar3), in_stack_ffffffa8 != (int *)0x0)) {
        piVar4 = in_stack_ffffffa8;
        iVar5 = iVar3;
        iVar2 = (*(code *)0xa2209524)(param_1,1,local_48,local_4c);
        if (iVar2 != 0) {
          if (local_44 == (void *)0x0) {
            if (((local_3c != 0) ||
                (iVar3 = (*(code *)0x90c3c95f)(param_2,0,in_stack_ffffffa8,iVar3,0,0,0,0),
                iVar3 != 0)) && (local_38 = (void *)FUN_00b17cc8(1,iVar3), local_38 != (void *)0x0))
            {
              iVar3 = (*(code *)0x90c3c95f)(param_2,0,in_stack_ffffffa8,iVar3,local_38,iVar3,0,0);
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
            iVar3 = (*(code *)0x90c3c95f)(param_2,0,in_stack_ffffffa8,iVar3,local_44,param_6,0,0);
            if (iVar3 != 0) {
              local_38 = local_44;
            }
          }
        }
        goto LAB_00b19a95;
      }
    }
    local_38 = (void *)0x0;
  }
  return local_38;
}

