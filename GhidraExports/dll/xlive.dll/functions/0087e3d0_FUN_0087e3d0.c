// FUN_0087e3d0 at 0087e3d0

int __fastcall FUN_0087e3d0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0087d016();
  if (cVar1 == '\0') {
    iVar2 = FUN_009c3b38(param_1 + 0x2c);
  }
  else {
    iVar2 = 0;
  }
  if (-1 < iVar2) {
    iVar2 = FUN_009c457a(*(undefined1 *)(DAT_00a7900c + 0x6b8),param_1 + 0x4f18,
                         *(undefined2 *)(param_1 + 0x24));
    if (-1 < iVar2) {
      iVar2 = FUN_009c3acd(param_1 + 0x2c);
      if (iVar2 == -0x7ffffff6) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

