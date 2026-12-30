// __findfirst64i32 at 006beda3

/* Library Function - Single Match
    __findfirst64i32
   
   Library: Visual Studio 2005 Release */

intptr_t __cdecl __findfirst64i32(char *_Filename,_finddata64i32_t *_FindData)

{
  DWORD *pDVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  errno_t eVar4;
  intptr_t iVar5;
  longlong lVar6;
  _WIN32_FIND_DATAA local_148;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if ((_FindData == (_finddata64i32_t *)0x0) || (_Filename == (char *)0x0)) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    goto LAB_006beec5;
  }
  pvVar2 = FindFirstFileA(_Filename,&local_148);
  if (pvVar2 != (HANDLE)0xffffffff) {
    _FindData->attrib = -(uint)(local_148.dwFileAttributes != 0x80) & local_148.dwFileAttributes;
    lVar6 = ___time64_t_from_ft(&local_148.ftCreationTime);
    _FindData->time_create = lVar6;
    lVar6 = ___time64_t_from_ft(&local_148.ftLastAccessTime);
    _FindData->time_access = lVar6;
    lVar6 = ___time64_t_from_ft(&local_148.ftLastWriteTime);
    *(int *)&_FindData->time_write = (int)lVar6;
    _FindData->size = local_148.nFileSizeLow;
    *(int *)((int)&_FindData->time_write + 4) = (int)((ulonglong)lVar6 >> 0x20);
    eVar4 = _strcpy_s(_FindData->name,0x104,local_148.cFileName);
    if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_006beec5;
  }
  DVar3 = GetLastError();
  if (DVar3 < 2) {
LAB_006bee1a:
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
  }
  else {
    if (3 < DVar3) {
      if (DVar3 == 8) {
        pDVar1 = FUN_006bffa2();
        *pDVar1 = 0xc;
        goto LAB_006beec5;
      }
      if (DVar3 != 0x12) goto LAB_006bee1a;
    }
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 2;
  }
LAB_006beec5:
  iVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar5;
}

