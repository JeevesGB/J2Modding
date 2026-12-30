// FUN_00b77d04 at 00b77d04

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_00b77d04(void *param_1,size_t param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int local_24;
  void *local_20;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = _malloc(param_2);
    return pvVar1;
  }
  if (param_2 == 0) {
    _free(param_1);
    return (void *)0x0;
  }
  if (DAT_0045bd20 == 3) {
    do {
      local_20 = (void *)0x0;
      if (0xffffffe0 < param_2) {
LAB_00b77ea7:
        __callnewh(param_2);
        return (void *)0x0;
      }
      __lock(4);
      local_24 = ___sbh_find_block(param_1);
      if (local_24 != 0) {
        if (param_2 <= DAT_0045bd0c) {
          iVar2 = ___sbh_resize_block(local_24,param_1,param_2);
          if (iVar2 == 0) {
            local_20 = (void *)___sbh_alloc_block(param_2);
            if (local_20 != (void *)0x0) {
              uVar3 = *(int *)((int)param_1 + -4) - 1;
              if (param_2 <= uVar3) {
                uVar3 = param_2;
              }
              FUN_00b732bc(local_20,param_1,uVar3);
              local_24 = ___sbh_find_block(param_1);
              ___sbh_free_block(local_24,param_1);
            }
          }
          else {
            local_20 = param_1;
          }
        }
        if (local_20 == (void *)0x0) {
          if (param_2 == 0) {
            param_2 = 1;
          }
          param_2 = param_2 + 0xf & 0xfffffff0;
          local_20 = (void *)(*DAT_0040d030)(DAT_0045bd1c,0,param_2);
          if (local_20 != (void *)0x0) {
            uVar3 = *(int *)((int)param_1 + -4) - 1;
            if (param_2 <= uVar3) {
              uVar3 = param_2;
            }
            FUN_00b732bc(local_20,param_1,uVar3);
            ___sbh_free_block(local_24,param_1);
          }
        }
      }
      FUN_00b77e6c();
      if (local_24 == 0) {
        if (param_2 == 0) {
          param_2 = 1;
        }
        param_2 = param_2 + 0xf & 0xfffffff0;
        local_20 = (void *)CloseHandle(DAT_0045bd1c);
      }
      if (local_20 != (void *)0x0) {
        return local_20;
      }
      if (DAT_004595a0 == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
  }
  else {
    do {
      if (0xffffffe0 < param_2) goto LAB_00b77ea7;
      if (param_2 == 0) {
        param_2 = 1;
      }
      pvVar1 = (void *)CloseHandle(DAT_0045bd1c);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (DAT_004595a0 == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}

