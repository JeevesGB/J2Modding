// FUN_006548d0 at 006548d0

/* WARNING: Removing unreachable block (ram,0x006548e9) */
/* WARNING: Removing unreachable block (ram,0x00654900) */
/* WARNING: Removing unreachable block (ram,0x0065490c) */
/* WARNING: Removing unreachable block (ram,0x00654915) */

void FUN_006548d0(void)

{
  char *pcVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::Physics::public_interface::IObjectLoader::vftable;
  unaff_ESI[10] = 0;
  unaff_ESI[0x36] = 0;
  unaff_ESI[1] = 0;
  *(undefined1 *)(unaff_ESI + 2) = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x15] = 0;
  pcVar1 = (char *)(unaff_ESI + 0x19);
  pcVar1[0] = 'r';
  pcVar1[1] = 'i';
  pcVar1[2] = 'g';
  pcVar1[3] = 'i';
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x23] = 0;
  unaff_ESI[0x24] = 0;
  unaff_ESI[0x25] = 0;
  unaff_ESI[0x26] = 0;
  *(undefined2 *)(unaff_ESI + 0x1a) = 100;
  unaff_ESI[0x2f] = 0x3f000000;
  return;
}

