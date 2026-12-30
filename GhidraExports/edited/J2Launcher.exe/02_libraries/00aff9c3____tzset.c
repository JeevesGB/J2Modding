// ___tzset at 00aff9c3

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2003 Release */

void ___tzset(void)

{
  if (DAT_00423ef4 == 0) {
    __lock(6);
    if (DAT_00423ef4 == 0) {
      __tzset_lk();
      DAT_00423ef4 = DAT_00423ef4 + 1;
    }
    FUN_00affa06();
  }
  return;
}

