// FUN_00564803 at 00564803

/* WARNING: Removing unreachable block (ram,0x0056482b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00564803(void)

{
  undefined4 unaff_retaddr;
  undefined4 local_8;
  
  local_8 = 0;
  DAT_00a716c0 = (uint *)FUN_0056272f(4,1,unaff_retaddr);
  if (DAT_00a716c0 == (uint *)0x0) {
    local_8 = 0xc000009a;
  }
  else {
    *DAT_00a716c0 = iRam7ffe0000 + _DAT_7ffe0320 + *DAT_00a716c0;
    *DAT_00a716c0 = *DAT_00a716c0 | 1;
  }
  return local_8;
}

