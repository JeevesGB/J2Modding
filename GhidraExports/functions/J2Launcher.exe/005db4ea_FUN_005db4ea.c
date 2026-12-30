// FUN_005db4ea at 005db4ea

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_005db4ea(void *param_1,size_t param_2)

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
  if (DAT_00ad41e0 == 3) {
    do {
      local_20 = (void *)0x0;
      if (0xffffffe0 < param_2) {
LAB_005db68d:
        __callnewh(param_2);
        return (void *)0x0;
      }
      __lock(4);
      local_24 = ___sbh_find_block(param_1);
      if (local_24 != 0) {
        if (param_2 <= DAT_00ad41cc) {
          iVar2 = ___sbh_resize_block(local_24,param_1,param_2);
          if (iVar2 == 0) {
            local_20 = (void *)___sbh_alloc_block(param_2);
            if (local_20 != (void *)0x0) {
              uVar3 = *(int *)((int)param_1 + -4) - 1;
              if (param_2 <= uVar3) {
                uVar3 = param_2;
              }
              FID_conflict__memcpy(local_20,param_1,uVar3);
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
          local_20 = (void *)(*DAT_00cc74c2)(PTR_DAT_00ad41dc,0,param_2);
          if (local_20 != (void *)0x0) {
            uVar3 = *(int *)((int)param_1 + -4) - 1;
            if (param_2 <= uVar3) {
              uVar3 = param_2;
            }
            FID_conflict__memcpy(local_20,param_1,uVar3);
            ___sbh_free_block(local_24,param_1);
          }
        }
      }
      FUN_005db652();
      if (local_24 == 0) {
        if (param_2 == 0) {
          param_2 = 1;
        }
        param_2 = param_2 + 0xf & 0xfffffff0;
        local_20 = (void *)(*DAT_00cc754a)(PTR_DAT_00ad41dc,0,param_1,param_2);
      }
      if (local_20 != (void *)0x0) {
        return local_20;
      }
      if (DAT_00a11e98 == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
  }
  else {
    do {
      if (0xffffffe0 < param_2) goto LAB_005db68d;
      if (param_2 == 0) {
        param_2 = 1;
      }
      pvVar1 = (void *)(*DAT_00cc754a)(PTR_DAT_00ad41dc,0,param_1,param_2);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (DAT_00a11e98 == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}

