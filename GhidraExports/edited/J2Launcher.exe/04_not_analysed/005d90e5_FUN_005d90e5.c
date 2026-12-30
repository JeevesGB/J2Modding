// FUN_005d90e5 at 005d90e5

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

size_t FUN_005d90e5(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
  __lock_file(param_4);
  sVar1 = FID_conflict___fread_lk(param_1,param_2,param_3,param_4);
  FUN_005d9127();
  return sVar1;
}

