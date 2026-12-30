// FUN_007cb1f7 at 007cb1f7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x007cb4d7) */
/* WARNING: Removing unreachable block (ram,0x007cb450) */
/* WARNING: Removing unreachable block (ram,0x007cb5b3) */
/* WARNING: Removing unreachable block (ram,0x007cb463) */
/* WARNING: Removing unreachable block (ram,0x007cb46b) */
/* WARNING: Removing unreachable block (ram,0x007cb471) */
/* WARNING: Removing unreachable block (ram,0x007cb474) */
/* WARNING: Removing unreachable block (ram,0x007cb47b) */
/* WARNING: Removing unreachable block (ram,0x007cb485) */
/* WARNING: Removing unreachable block (ram,0x007cb54f) */
/* WARNING: Removing unreachable block (ram,0x007cb549) */
/* WARNING: Removing unreachable block (ram,0x007cb555) */
/* WARNING: Removing unreachable block (ram,0x007cb572) */
/* WARNING: Removing unreachable block (ram,0x007cb574) */
/* WARNING: Removing unreachable block (ram,0x007cb57c) */
/* WARNING: Removing unreachable block (ram,0x007cb57f) */
/* WARNING: Removing unreachable block (ram,0x007cb584) */
/* WARNING: Removing unreachable block (ram,0x007cb587) */
/* WARNING: Removing unreachable block (ram,0x007cb5bc) */
/* WARNING: Removing unreachable block (ram,0x007cb58e) */
/* WARNING: Removing unreachable block (ram,0x007cb595) */
/* WARNING: Removing unreachable block (ram,0x007cb5d3) */
/* WARNING: Removing unreachable block (ram,0x007cb5da) */
/* WARNING: Removing unreachable block (ram,0x007cb5e2) */

undefined4 FUN_007cb1f7(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x007cb266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)PTR_LAB_007cb607)();
  return uVar2;
}

