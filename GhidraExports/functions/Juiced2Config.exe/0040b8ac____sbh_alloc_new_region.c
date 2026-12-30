// ___sbh_alloc_new_region at 0040b8ac

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2005 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  if (DAT_00418004 == DAT_00418014) {
    pvVar1 = HeapReAlloc(DAT_00416e7c,0,DAT_00418008,(DAT_00418014 + 0x10) * 0x14);
    if (pvVar1 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00418014 = DAT_00418014 + 0x10;
    DAT_00418008 = pvVar1;
  }
  puVar2 = (undefined4 *)(DAT_00418004 * 0x14 + (int)DAT_00418008);
  pvVar1 = HeapAlloc(DAT_00416e7c,8,0x41c4);
  puVar2[4] = pvVar1;
  if (pvVar1 != (LPVOID)0x0) {
    pvVar1 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar2[3] = pvVar1;
    if (pvVar1 != (LPVOID)0x0) {
      puVar2[2] = 0xffffffff;
      *puVar2 = 0;
      puVar2[1] = 0;
      DAT_00418004 = DAT_00418004 + 1;
      *(undefined4 *)puVar2[4] = 0xffffffff;
      return puVar2;
    }
    HeapFree(DAT_00416e7c,0,(LPVOID)puVar2[4]);
  }
  return (undefined4 *)0x0;
}

