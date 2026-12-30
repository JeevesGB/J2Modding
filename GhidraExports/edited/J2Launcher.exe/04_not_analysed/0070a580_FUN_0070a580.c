// FUN_0070a580 at 0070a580

/* WARNING: Instruction at (ram,0x0070a5f7) overlaps instruction at (ram,0x0070a5f3)
    */
/* WARNING: Removing unreachable block (ram,0x0070a654) */
/* WARNING: Removing unreachable block (ram,0x0070a670) */

void __thiscall FUN_0070a580(int param_1,undefined4 param_2)

{
  byte in_TF;
  undefined1 auStack_20 [16];
  
  cRam0004c204 = cRam0004c204 + '\x04';
  if ((int)auStack_20 < -0x20) {
    *(undefined4 *)(param_1 + 0x2828) = param_2;
    return;
  }
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  *(undefined4 *)(param_1 + 0x2828) = param_2;
  return;
}

