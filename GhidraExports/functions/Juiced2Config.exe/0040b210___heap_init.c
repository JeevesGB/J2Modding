// __heap_init at 0040b210

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2005 Release */

int __cdecl __heap_init(void)

{
  int iVar1;
  int in_stack_00000004;
  
  DAT_00416e7c = HeapCreate((uint)(in_stack_00000004 == 0),0x1000,0);
  if (DAT_00416e7c == (HANDLE)0x0) {
    return 0;
  }
  DAT_0041801c = ___heap_select();
  if ((DAT_0041801c == 3) && (iVar1 = ___sbh_heap_init(0x3f8), iVar1 == 0)) {
    HeapDestroy(DAT_00416e7c);
    DAT_00416e7c = (HANDLE)0x0;
    return 0;
  }
  return 1;
}

