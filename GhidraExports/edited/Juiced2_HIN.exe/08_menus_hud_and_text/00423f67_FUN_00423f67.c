// FUN_00423f67 at 00423f67

undefined4 FUN_00423f67(void)

{
  int iVar1;
  char *unaff_ESI;
  
  iVar1 = __stricmp(unaff_ESI,"France");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x1940);
  }
  iVar1 = __stricmp(unaff_ESI,"Italy");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x1944);
  }
  iVar1 = __stricmp(unaff_ESI,"UK");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x1948);
  }
  iVar1 = __stricmp(unaff_ESI,"Germany");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x194c);
  }
  iVar1 = __stricmp(unaff_ESI,"Australia");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x1950);
  }
  iVar1 = __stricmp(unaff_ESI,"Japan");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x1954);
  }
  iVar1 = __stricmp(unaff_ESI,"USA");
  if (iVar1 == 0) {
    return *(undefined4 *)(DAT_007b5a74 + 0x1958);
  }
  return 0;
}

