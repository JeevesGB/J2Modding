// __get_errno_from_oserr at 00406313

/* Library Function - Single Match
    __get_errno_from_oserr
   
   Library: Visual Studio 2005 Release */

int __cdecl __get_errno_from_oserr(ulong param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_00440620)[iVar1 * 2]) {
      return *(int *)(iVar1 * 8 + 0x440624);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x2d);
  if (param_1 - 0x13 < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbc) & 0xe) + 8;
}

