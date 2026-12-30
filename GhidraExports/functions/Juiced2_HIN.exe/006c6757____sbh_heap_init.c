// ___sbh_heap_init at 006c6757

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_007e03c8 = HeapAlloc(DAT_00797f24,0,0x140);
  if (DAT_007e03c8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00798078 = 0;
  DAT_007e03c4 = 0;
  DAT_007e03d0 = DAT_007e03c8;
  DAT_007e03cc = param_1;
  DAT_007e03d4 = 0x10;
  return 1;
}

