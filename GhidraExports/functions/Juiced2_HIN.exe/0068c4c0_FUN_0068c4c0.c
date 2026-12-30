// FUN_0068c4c0 at 0068c4c0

undefined4 FUN_0068c4c0(void)

{
  int unaff_ESI;
  undefined1 local_4 [4];
  
  if ((DAT_007a1020 != (int *)0x0) && (*(int *)(unaff_ESI + 0x18c) != 0)) {
    (**(code **)(*DAT_007a1020 + 0x40))(*(int *)(unaff_ESI + 0x18c));
    if ((1 < (int)local_4) && (((int)local_4 < 5 || (&stack0x00000000 == (undefined1 *)0xa)))) {
      return 1;
    }
    *(undefined4 *)(unaff_ESI + 0x18c) = 0;
  }
  return 0;
}

