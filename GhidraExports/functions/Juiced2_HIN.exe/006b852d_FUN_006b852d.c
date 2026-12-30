// FUN_006b852d at 006b852d

undefined4 __cdecl FUN_006b852d(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_006e1bf8)[iVar1 * 2]) {
      return *(undefined4 *)(&UNK_006e1bfc + iVar1 * 8);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}

