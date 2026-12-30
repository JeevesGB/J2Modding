// FUN_00596eb0 at 00596eb0

undefined4 FUN_00596eb0(void)

{
  undefined4 *in_EAX;
  char *pcVar1;
  char *unaff_EDI;
  
  *in_EAX = 0;
  pcVar1 = FUN_00570320();
  if (pcVar1 != (char *)0x0) {
LAB_00596ec8:
    return CONCAT31((int3)((uint)pcVar1 >> 8),1);
  }
  pcVar1 = (char *)0x0;
  if (unaff_EDI != (char *)0x0) {
    pcVar1 = (char *)0x0;
    if (*unaff_EDI != '\0') {
      do {
        pcVar1 = pcVar1 + 1;
      } while (pcVar1[(int)unaff_EDI] != '\0');
      if ((pcVar1 == (char *)0x1) &&
         ((pcVar1 = (char *)(int)*unaff_EDI, pcVar1 + -0x30 < (char *)0xa ||
          (pcVar1 = pcVar1 + -0x41, pcVar1 < (char *)0x1a)))) goto LAB_00596ec8;
    }
  }
  return (uint)pcVar1 & 0xffffff00;
}

