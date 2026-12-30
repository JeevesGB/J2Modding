// FUN_00afdbbc at 00afdbbc

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00afdbfd) */
/* WARNING: Removing unreachable block (ram,0x00afdc09) */
/* WARNING: Removing unreachable block (ram,0x00afdc26) */
/* WARNING: Removing unreachable block (ram,0x00afdc2e) */
/* WARNING: Removing unreachable block (ram,0x00afdc42) */
/* WARNING: Removing unreachable block (ram,0x00afdc50) */
/* WARNING: Removing unreachable block (ram,0x00afdc5b) */
/* WARNING: Removing unreachable block (ram,0x00afdc5d) */
/* WARNING: Removing unreachable block (ram,0x00afdc3d) */
/* WARNING: Removing unreachable block (ram,0x00afdc7a) */
/* WARNING: Removing unreachable block (ram,0x00afdc7f) */
/* WARNING: Removing unreachable block (ram,0x00afdc83) */
/* WARNING: Removing unreachable block (ram,0x00afdc89) */
/* WARNING: Removing unreachable block (ram,0x00afdca7) */
/* WARNING: Removing unreachable block (ram,0x00afdcb2) */
/* WARNING: Removing unreachable block (ram,0x00afdcb4) */
/* WARNING: Removing unreachable block (ram,0x00afdcca) */
/* WARNING: Removing unreachable block (ram,0x00afdcd8) */
/* WARNING: Removing unreachable block (ram,0x00afdcdc) */
/* WARNING: Removing unreachable block (ram,0x00afdcdf) */
/* WARNING: Removing unreachable block (ram,0x00afdcfa) */
/* WARNING: Removing unreachable block (ram,0x00afdd01) */
/* WARNING: Removing unreachable block (ram,0x00afdd09) */

void * FUN_00afdbbc(void *param_1,size_t param_2)

{
  void *pvVar1;
  int iVar2;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = _malloc(param_2);
  }
  else if (param_2 == 0) {
    _free(param_1);
LAB_00afdd65:
    pvVar1 = (void *)0x0;
  }
  else {
    do {
      if (0xffffffe0 < param_2) {
        __callnewh(param_2);
        goto LAB_00afdd65;
      }
      if (param_2 == 0) {
        param_2 = 1;
      }
      pvVar1 = (void *)FUN_00614ff8(0xd5df39d3,0,param_1,param_2);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

