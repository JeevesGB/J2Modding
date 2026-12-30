// __heap_term at 1000255c

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 2005 Release */

void __cdecl __heap_term(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_1000b770 == 3) {
    iVar2 = 0;
    if (0 < DAT_1000b754) {
      puVar1 = (undefined4 *)((int)DAT_1000b758 + 0x10);
      do {
        VirtualFree((LPVOID)puVar1[-1],0,0x8000);
        HeapFree(DAT_1000ae5c,0,(LPVOID)*puVar1);
        puVar1 = puVar1 + 5;
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_1000b754);
    }
    HeapFree(DAT_1000ae5c,0,DAT_1000b758);
  }
  HeapDestroy(DAT_1000ae5c);
  DAT_1000ae5c = (HANDLE)0x0;
  return;
}

