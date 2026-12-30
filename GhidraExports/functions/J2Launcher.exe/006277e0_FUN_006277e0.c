// FUN_006277e0 at 006277e0

/* WARNING: Instruction at (ram,0x0062784d) overlaps instruction at (ram,0x0062784a)
    */
/* WARNING: Removing unreachable block (ram,0x006278b7) */
/* WARNING: Removing unreachable block (ram,0x006278bf) */

undefined4 FUN_006277e0(void)

{
  undefined4 in_EAX;
  byte in_SF;
  byte in_OF;
  
  if (((in_OF & 1) != 0) == ((in_SF & 1) != 0)) {
    return in_EAX;
  }
  return in_EAX;
}

