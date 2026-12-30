// ___sbh_heap_init at 10003fad

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_1000b758 = HeapAlloc(DAT_1000ae5c,0,0x140);
  if (DAT_1000b758 == (LPVOID)0x0) {
    return 0;
  }
  DAT_1000b33c = 0;
  DAT_1000b754 = 0;
  DAT_1000b760 = DAT_1000b758;
  DAT_1000b75c = param_1;
  DAT_1000b764 = 0x10;
  return 1;
}

