// FUN_007c210d at 007c210d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_007c210d(byte *param_1)

{
  int *piVar1;
  undefined1 local_2c [8];
  uint local_24;
  undefined4 uStack_8;
  
  uStack_8 = 0x7c2118;
  local_24 = (*param_1 | 0x30000) << 8 | (uint)param_1[1];
  piVar1 = (int *)FUN_0076c1b3(local_2c,&DAT_00c1de90,0x28,0x28,&LAB_007bd049);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

