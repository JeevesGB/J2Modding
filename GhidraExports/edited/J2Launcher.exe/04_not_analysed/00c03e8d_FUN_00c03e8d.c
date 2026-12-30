// FUN_00c03e8d at 00c03e8d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00c0416d) */
/* WARNING: Removing unreachable block (ram,0x00c040e6) */
/* WARNING: Removing unreachable block (ram,0x00c04249) */
/* WARNING: Removing unreachable block (ram,0x00c040f9) */
/* WARNING: Removing unreachable block (ram,0x00c04101) */
/* WARNING: Removing unreachable block (ram,0x00c04107) */
/* WARNING: Removing unreachable block (ram,0x00c0410a) */
/* WARNING: Removing unreachable block (ram,0x00c04111) */
/* WARNING: Removing unreachable block (ram,0x00c0411b) */
/* WARNING: Removing unreachable block (ram,0x00c041e5) */
/* WARNING: Removing unreachable block (ram,0x00c041df) */
/* WARNING: Removing unreachable block (ram,0x00c041eb) */
/* WARNING: Removing unreachable block (ram,0x00c04208) */
/* WARNING: Removing unreachable block (ram,0x00c0420a) */
/* WARNING: Removing unreachable block (ram,0x00c04212) */
/* WARNING: Removing unreachable block (ram,0x00c04215) */
/* WARNING: Removing unreachable block (ram,0x00c0421a) */
/* WARNING: Removing unreachable block (ram,0x00c0421d) */
/* WARNING: Removing unreachable block (ram,0x00c04252) */
/* WARNING: Removing unreachable block (ram,0x00c04224) */
/* WARNING: Removing unreachable block (ram,0x00c0422b) */
/* WARNING: Removing unreachable block (ram,0x00c04269) */
/* WARNING: Removing unreachable block (ram,0x00c04270) */
/* WARNING: Removing unreachable block (ram,0x00c04278) */

undefined4 FUN_00c03e8d(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
  uVar2 = (*(code *)0xfe000734)();
  return uVar2;
}

