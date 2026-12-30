// FUN_004107ee at 004107ee

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_004107ee(void)

{
  undefined **local_54 [10];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x4107fa;
  FUN_004044f0(local_2c,"string too long");
  local_8 = 0;
  FUN_004043f0(local_54,local_2c);
  local_54[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_54,&DAT_004132ac);
}

