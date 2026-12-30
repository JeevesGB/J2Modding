// FUN_00676470 at 00676470

void FUN_00676470(void)

{
  char *unaff_ESI;
  
  unaff_ESI[0xc0] = '\0';
  unaff_ESI[0xc1] = '\0';
  unaff_ESI[0xc2] = -0x80;
  unaff_ESI[0xc3] = '?';
  unaff_ESI[0xc4] = '\0';
  unaff_ESI[0xc5] = '\0';
  unaff_ESI[0xc6] = '\0';
  unaff_ESI[199] = '\0';
  unaff_ESI[0x80] = '\0';
  unaff_ESI[0] = 'u';
  unaff_ESI[1] = 'n';
  unaff_ESI[2] = 'n';
  unaff_ESI[3] = 'a';
  unaff_ESI[4] = 'm';
  unaff_ESI[5] = 'e';
  unaff_ESI[6] = 'd';
  unaff_ESI[7] = '\0';
  unaff_ESI[0x40] = 'u';
  unaff_ESI[0x41] = 'n';
  unaff_ESI[0x42] = 'n';
  unaff_ESI[0x43] = 'a';
  unaff_ESI[0x44] = 'm';
  unaff_ESI[0x45] = 'e';
  unaff_ESI[0x46] = 'd';
  unaff_ESI[0x47] = '\0';
  *(undefined4 *)(unaff_ESI + 0xd0) = *(undefined4 *)(unaff_ESI + 0xcc);
  FUN_005cf250((int *)(unaff_ESI + 0xdc));
  unaff_ESI[200] = '\0';
  unaff_ESI[0xc9] = '\0';
  unaff_ESI[0xca] = '\0';
  unaff_ESI[0xcb] = '\0';
  return;
}

