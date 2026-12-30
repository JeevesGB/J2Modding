// FUN_0067f7c0 at 0067f7c0

/* WARNING: Removing unreachable block (ram,0x0067f7f6) */
/* WARNING: Removing unreachable block (ram,0x0067f80a) */
/* WARNING: Removing unreachable block (ram,0x0067f816) */
/* WARNING: Removing unreachable block (ram,0x0067f81f) */

void FUN_0067f7c0(void)

{
  undefined8 *unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 1) = 0x3f800000;
  *(undefined4 *)((int)unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 3) = 0;
  *unaff_ESI = 0;
  *(undefined4 *)(unaff_ESI + 2) = 0;
  DAT_007a0fe0 = 0;
  *(undefined4 *)(unaff_ESI + 4) = 0;
  return;
}

