// FUN_00579030 at 00579030

/* WARNING: Instruction at (ram,0x005790a5) overlaps instruction at (ram,0x005790a2)
    */
/* WARNING: Removing unreachable block (ram,0x0057911c) */

undefined8 __fastcall FUN_00579030(byte param_1,uint param_2)

{
  undefined4 in_EAX;
  byte in_TF;
  byte in_OF;
  
  if ((in_OF & 1) != 0) {
    if ((in_TF & 1) != 0) {
      param_1 = 0xbe;
    }
    uRamf9ce3e55 = uRamf9ce3e55 << (param_1 & 0x1f) | param_2 >> 0x20 - (param_1 & 0x1f);
    DAT_000cee7b = DAT_000cee7b + (char)(param_2 >> 8);
    return CONCAT44(param_2,in_EAX);
  }
  return CONCAT44(param_2,in_EAX);
}

