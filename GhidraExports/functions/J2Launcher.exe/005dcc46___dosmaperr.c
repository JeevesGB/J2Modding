// __dosmaperr at 005dcc46

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_005db121();
  *(ulong *)(iVar1 + 0xc) = param_1;
  uVar2 = 0;
  do {
    if (param_1 == (&DAT_00ae97e0)[uVar2 * 2]) {
      iVar1 = FUN_005db121();
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(uVar2 * 8 + 0xae97e4);
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x2d);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    iVar1 = FUN_005db121();
    *(undefined4 *)(iVar1 + 8) = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    iVar1 = FUN_005db121();
    *(undefined4 *)(iVar1 + 8) = 8;
    return;
  }
  iVar1 = FUN_005db121();
  *(undefined4 *)(iVar1 + 8) = 0x16;
  return;
}

