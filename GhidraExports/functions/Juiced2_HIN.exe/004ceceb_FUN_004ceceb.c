// FUN_004ceceb at 004ceceb

void FUN_004ceceb(void)

{
  int iVar1;
  void *this;
  int unaff_ESI;
  undefined4 in_XMM0_Da;
  
  FUN_00665ee0(*(int *)(*(int *)(*(int *)(unaff_ESI + 8) + 8) + 0x30));
  FUN_004cea8a(this,unaff_ESI);
  iVar1 = *(int *)(unaff_ESI + 0x48);
  if ((iVar1 != 0) &&
     ((iVar1 < 2 ||
      (((3 < iVar1 && (in_XMM0_Da = DAT_00772dec, iVar1 != 4)) &&
       (in_XMM0_Da = DAT_00773474, iVar1 != 5)))))) {
    in_XMM0_Da = DAT_0077d96c;
  }
  *(undefined4 *)(unaff_ESI + 0x74) = in_XMM0_Da;
  FUN_004cc428((undefined4 *)(unaff_ESI + 0x68));
  return;
}

