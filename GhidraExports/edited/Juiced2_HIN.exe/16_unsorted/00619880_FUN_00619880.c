// FUN_00619880 at 00619880

undefined4 FUN_00619880(void)

{
  undefined1 uVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 8) == 0) {
    FUN_00619650("no buffer loaded getting CurrrentChar");
  }
  if ((*(int *)(unaff_ESI + 8) == 0) ||
     ((undefined1 *)(*(int *)(unaff_ESI + 0x10) + *(int *)(unaff_ESI + 8)) <=
      *(undefined1 **)(unaff_ESI + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined1 **)(unaff_ESI + 4);
  }
  switch(uVar1) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
  case 0x23:
  case 0x2f:
  case 0x3b:
    return 1;
  default:
    return 0;
  }
}

