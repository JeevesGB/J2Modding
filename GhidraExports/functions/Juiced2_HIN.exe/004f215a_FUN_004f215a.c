// FUN_004f215a at 004f215a

undefined4 FUN_004f215a(void)

{
  int iVar1;
  char *unaff_ESI;
  
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar1 = FUN_004c3d88((int)*unaff_ESI);
    iVar1 = FUN_004c83fd(iVar1);
    *(int *)(unaff_ESI + 0x38) = iVar1;
  }
  return *(undefined4 *)(unaff_ESI + 0x38);
}

