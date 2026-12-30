// FUN_0076ad39 at 0076ad39

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0076ad39(void)

{
  uint local_c;
  int local_8;
  
  local_8 = 0x76ad44;
  FUN_0076a854(&stack0x00000004,0,&stack0x00000008,&local_c,&local_8);
  if ((local_8 != 0) || (0x7fffffff < local_c)) {
    local_c = 0xffffffff;
  }
  return local_c;
}

