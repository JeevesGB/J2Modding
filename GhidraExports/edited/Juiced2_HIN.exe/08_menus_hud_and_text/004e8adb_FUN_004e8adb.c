// FUN_004e8adb at 004e8adb

void FUN_004e8adb(void)

{
  int unaff_ESI;
  
  FUN_004e1363(unaff_ESI,0);
  *(undefined1 *)(unaff_ESI + 0x133) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x132) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x131) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x130) = 0xff;
  FUN_00433572(unaff_ESI,0);
  FUN_0043354a((void *)0x0,0x64ffffff);
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  *(undefined4 *)(unaff_ESI + 0x104) = 1;
  FUN_00433572(unaff_ESI,1);
  FUN_0043354a((void *)0x1,0x96ffffff);
  return;
}

