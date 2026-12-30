// ___sbh_heap_init at 0040499e

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_0040b770 = HeapAlloc(DAT_0040b4b4,0,0x140);
  if (DAT_0040b770 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0040b694 = 0;
  DAT_0040b76c = 0;
  DAT_0040b778 = DAT_0040b770;
  DAT_0040b774 = param_1;
  DAT_0040b77c = 0x10;
  return 1;
}

