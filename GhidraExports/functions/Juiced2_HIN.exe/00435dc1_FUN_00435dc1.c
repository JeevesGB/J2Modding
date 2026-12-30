// FUN_00435dc1 at 00435dc1

void FUN_00435dc1(void)

{
  int unaff_ESI;
  
  FUN_005700a0((short *)(unaff_ESI + 0xc),(short *)&DAT_007d481c);
  FUN_005700a0((short *)(unaff_ESI + 0x10c),(short *)&DAT_007d481c);
  FUN_005700a0((short *)(unaff_ESI + 0x20c),(short *)&DAT_007d481c);
  *(undefined4 *)(unaff_ESI + 0x30c) = 0;
  *(undefined4 *)(unaff_ESI + 0x310) = 0;
  *(undefined4 *)(unaff_ESI + 0x314) = 0;
  *(undefined4 *)(unaff_ESI + 0x318) = 0;
  *(undefined4 *)(unaff_ESI + 0x5bc) = 1;
  *(undefined4 *)(unaff_ESI + 0x5b8) = 0;
  *(undefined4 *)(unaff_ESI + 0x31c) = 0;
  FUN_005701c0((char *)(unaff_ESI + 800),"",0x100);
  *(undefined1 *)(unaff_ESI + 0x41f) = 0;
  FUN_005701c0((char *)(unaff_ESI + 0x420),"",0x100);
  *(undefined1 *)(unaff_ESI + 0x51f) = 0;
  *(undefined4 *)(unaff_ESI + 0x520) = 0;
  _strncpy((char *)(unaff_ESI + 0x524),"",0x40);
  *(undefined1 *)(unaff_ESI + 0x563) = 0;
  _strncpy((char *)(unaff_ESI + 0x564),"",0x40);
  *(undefined1 *)(unaff_ESI + 0x5a3) = 0;
  return;
}

