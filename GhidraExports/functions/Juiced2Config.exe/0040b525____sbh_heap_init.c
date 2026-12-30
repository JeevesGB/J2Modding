// ___sbh_heap_init at 0040b525

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_00418008 = HeapAlloc(DAT_00416e7c,0,0x140);
  if (DAT_00418008 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00416e80 = 0;
  DAT_00418004 = 0;
  DAT_00418010 = DAT_00418008;
  DAT_0041800c = param_1;
  DAT_00418014 = 0x10;
  return 1;
}

