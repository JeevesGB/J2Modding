// __ioterm at 00b8eaf2

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 2003 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)&DAT_10015e20;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x10015f20);
  return;
}

