// FUN_0057b189 at 0057b189

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_0057b189(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_EBP;
  
  FUN_005d811c();
  FUN_0061e684(&DAT_00add470);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0061e684(&DAT_00ade1b8);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  iVar1 = FUN_0061e51a(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0061e48e();
  }
  pcVar2 = (char *)FUN_0061e51a(0);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)FUN_0061e48e();
    if (pcVar2 != (char *)0x0) goto LAB_0057b206;
  }
  else {
LAB_0057b206:
    if (iVar1 != 0) {
      _strncpy(*(char **)(unaff_EBP + 8),pcVar2,*(size_t *)(unaff_EBP + 0xc));
      pcVar2 = _strrchr(*(char **)(unaff_EBP + 8),0x5c);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      goto LAB_0057b232;
    }
  }
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
LAB_0057b232:
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e618();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e618();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined1 *)(unaff_EBP + -0xd);
}

