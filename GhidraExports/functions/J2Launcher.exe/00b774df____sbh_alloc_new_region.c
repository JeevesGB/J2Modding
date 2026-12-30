// ___sbh_alloc_new_region at 00b774df

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  LPVOID lpParameter;
  DWORD dwCreationFlags;
  LPSECURITY_ATTRIBUTES lpThreadId;
  
  if (DAT_0045bd04 == DAT_0045bd14) {
    BVar2 = CloseHandle(DAT_0045bd1c);
    if (BVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_0045bd14 = DAT_0045bd14 + 0x10;
    DAT_0045bd08 = BVar2;
  }
  puVar1 = (undefined4 *)(DAT_0045bd08 + DAT_0045bd04 * 0x14);
  lpThreadId = DAT_0045bd1c;
  iVar3 = (*DAT_0040d030)(DAT_0045bd1c,8,0x41c4);
  puVar1[4] = iVar3;
  if (iVar3 != 0) {
    dwCreationFlags = 4;
    lpParameter = (LPVOID)0x2000;
    BVar2 = GetExitCodeProcess((HANDLE)0x0,(LPDWORD)0x100000);
    puVar1[3] = BVar2;
    if (BVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0045bd04 = DAT_0045bd04 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    CreateThread(DAT_0045bd1c,0,(LPTHREAD_START_ROUTINE)puVar1[4],lpParameter,dwCreationFlags,
                 &lpThreadId->nLength);
  }
  return (undefined4 *)0x0;
}

