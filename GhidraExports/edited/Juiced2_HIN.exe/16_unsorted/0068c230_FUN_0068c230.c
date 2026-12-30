// FUN_0068c230 at 0068c230

undefined4 FUN_0068c230(void)

{
  int unaff_ESI;
  
  if ((DAT_007a1020 != (int *)0x0) && (*(int *)(unaff_ESI + 0x18c) != 0)) {
    (**(code **)(*DAT_007a1020 + 0x40))(*(int *)(unaff_ESI + 0x18c));
    if ((&stack0x00000000 == (undefined1 *)0xa) || (&stack0x00000000 == (undefined1 *)0x7)) {
      return 1;
    }
    *(undefined4 *)(unaff_ESI + 0x18c) = 0;
  }
  return 0;
}

