// FUN_004703c0 at 004703c0

/* WARNING: Instruction at (ram,0x00470401) overlaps instruction at (ram,0x004703fe)
    */
/* WARNING: Removing unreachable block (ram,0x0047046f) */

undefined4 __fastcall FUN_004703c0(byte param_1,uint param_2)

{
  byte in_TF;
  undefined4 local_28;
  
  if (PTR_DAT_009e3850 == (undefined *)0x0) {
    return 0;
  }
  if ((in_TF & 1) != 0) {
    param_1 = 0xbe;
  }
  uRamd980f88b = uRamd980f88b << (param_1 & 0x1f) | param_2 >> 0x20 - (param_1 & 0x1f);
  iRamad250ba1 = iRamad250ba1 + param_2;
  cRam0f009f56 = cRam0f009f56 + 'V';
  cRam50182474 = cRam50182474 + param_1;
  return local_28;
}

