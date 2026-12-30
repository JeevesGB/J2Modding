// FUN_0041082d at 0041082d

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_0041082d(void)

{
  undefined **local_54 [10];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x410839;
  FUN_004044f0(local_2c,"invalid string position");
  local_8 = 0;
  FUN_004043f0(local_54,local_2c);
  local_54[0] = std::out_of_range::vftable;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_54,&DAT_0041335c);
}

