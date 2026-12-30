// FUN_0087d33c at 0087d33c

int __fastcall FUN_0087d33c(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0087d016();
  if (cVar1 == '\0') {
    FUN_009c3b38(param_1 + 0xdc);
  }
  iVar2 = FUN_009c457a(*(undefined1 *)(DAT_00a7900c + 0x6b8),param_1 + 0x4fc0,
                       *(undefined2 *)(param_1 + 0x52e0));
  if (-1 < iVar2) {
    iVar2 = FUN_009c3acd(param_1 + 0xdc);
    if ((-1 < iVar2) || (iVar2 == -0x7ffffff6)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

