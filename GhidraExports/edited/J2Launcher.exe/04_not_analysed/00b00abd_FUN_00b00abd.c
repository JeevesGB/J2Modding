// FUN_00b00abd at 00b00abd

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00b00d9d) */
/* WARNING: Removing unreachable block (ram,0x00b00d16) */
/* WARNING: Removing unreachable block (ram,0x00b00e79) */
/* WARNING: Removing unreachable block (ram,0x00b00d29) */
/* WARNING: Removing unreachable block (ram,0x00b00d31) */
/* WARNING: Removing unreachable block (ram,0x00b00d37) */
/* WARNING: Removing unreachable block (ram,0x00b00d3a) */
/* WARNING: Removing unreachable block (ram,0x00b00d41) */
/* WARNING: Removing unreachable block (ram,0x00b00d4b) */
/* WARNING: Removing unreachable block (ram,0x00b00e15) */
/* WARNING: Removing unreachable block (ram,0x00b00e0f) */
/* WARNING: Removing unreachable block (ram,0x00b00e1b) */
/* WARNING: Removing unreachable block (ram,0x00b00e38) */
/* WARNING: Removing unreachable block (ram,0x00b00e3a) */
/* WARNING: Removing unreachable block (ram,0x00b00e42) */
/* WARNING: Removing unreachable block (ram,0x00b00e45) */
/* WARNING: Removing unreachable block (ram,0x00b00e4a) */
/* WARNING: Removing unreachable block (ram,0x00b00e4d) */
/* WARNING: Removing unreachable block (ram,0x00b00e82) */
/* WARNING: Removing unreachable block (ram,0x00b00e54) */
/* WARNING: Removing unreachable block (ram,0x00b00e5b) */
/* WARNING: Removing unreachable block (ram,0x00b00e99) */
/* WARNING: Removing unreachable block (ram,0x00b00ea0) */
/* WARNING: Removing unreachable block (ram,0x00b00ea8) */

undefined4 FUN_00b00abd(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
  uVar2 = (*(code *)0xf1000f52)();
  return uVar2;
}

