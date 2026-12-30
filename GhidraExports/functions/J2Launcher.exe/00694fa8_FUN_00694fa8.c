// FUN_00694fa8 at 00694fa8

/* WARNING: Instruction at (ram,0x00695022) overlaps instruction at (ram,0x0069501e)
    */
/* WARNING: Removing unreachable block (ram,0x00694ffb) */

undefined8 __fastcall FUN_00694fa8(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI * 9);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  if (*pcVar1 == '\0') {
    return CONCAT44(param_2,s_server_error___internal_error_00c6f04c);
  }
  return CONCAT44(param_2,CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -99));
}

