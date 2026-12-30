// __chsize_nolock at 006cf485

/* Library Function - Single Match
    __chsize_nolock
   
   Library: Visual Studio 2005 Release */

int __cdecl __chsize_nolock(int _FileHandle,longlong _Size)

{
  int iVar1;
  HANDLE pvVar2;
  LPVOID _Buf;
  DWORD *pDVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  int unaff_EDI;
  int iVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint in_stack_00000008;
  DWORD DVar13;
  SIZE_T dwBytes;
  uint local_14;
  uint local_10;
  
  local_14 = 0;
  local_10 = 0;
  uVar11 = __lseeki64_nolock(_FileHandle,0x100000000,unaff_EDI);
  if (uVar11 == 0xffffffffffffffff) goto LAB_006cf50b;
  lVar12 = __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  iVar4 = (int)((ulonglong)lVar12 >> 0x20);
  if (lVar12 == -1) goto LAB_006cf50b;
  uVar7 = in_stack_00000008 - (uint)lVar12;
  uVar5 = (uint)(in_stack_00000008 < (uint)lVar12);
  iVar1 = (int)_Size - iVar4;
  iVar8 = iVar1 - uVar5;
  if ((iVar8 < 0) ||
     ((iVar8 == 0 || SBORROW4((int)_Size,iVar4) != SBORROW4(iVar1,uVar5) && (uVar7 == 0)))) {
    if ((iVar8 < 1) && (iVar8 < 0)) {
      lVar12 = __lseeki64_nolock(_FileHandle,_Size & 0xffffffff,unaff_EDI);
      if (lVar12 == -1) goto LAB_006cf50b;
      pvVar2 = (HANDLE)__get_osfhandle(_FileHandle);
      BVar6 = SetEndOfFile(pvVar2);
      local_14 = (BVar6 != 0) - 1;
      local_10 = (int)local_14 >> 0x1f;
      if ((local_14 & local_10) == 0xffffffff) {
        pDVar3 = FUN_006bffa2();
        *pDVar3 = 0xd;
        pDVar3 = FUN_006bffb5();
        DVar13 = GetLastError();
        *pDVar3 = DVar13;
        goto LAB_006cf609;
      }
    }
  }
  else {
    dwBytes = 0x1000;
    DVar13 = 8;
    pvVar2 = GetProcessHeap();
    _Buf = HeapAlloc(pvVar2,DVar13,dwBytes);
    if (_Buf == (LPVOID)0x0) {
      pDVar3 = FUN_006bffa2();
      *pDVar3 = 0xc;
      goto LAB_006cf50b;
    }
    iVar4 = __setmode_nolock(_FileHandle,0x8000);
    while( true ) {
      uVar5 = uVar7;
      if ((-1 < iVar8) && ((0 < iVar8 || (0xfff < uVar7)))) {
        uVar5 = 0x1000;
      }
      uVar5 = __write_nolock(_FileHandle,_Buf,uVar5);
      if (uVar5 == 0xffffffff) break;
      bVar9 = uVar7 < uVar5;
      uVar7 = uVar7 - uVar5;
      bVar10 = SBORROW4(iVar8,(int)uVar5 >> 0x1f);
      iVar1 = iVar8 - ((int)uVar5 >> 0x1f);
      iVar8 = iVar1 - (uint)bVar9;
      if ((iVar8 < 0) || ((iVar8 == 0 || bVar10 != SBORROW4(iVar1,(uint)bVar9) && (uVar7 == 0))))
      goto LAB_006cf55d;
    }
    pDVar3 = FUN_006bffb5();
    if (*pDVar3 == 5) {
      pDVar3 = FUN_006bffa2();
      *pDVar3 = 0xd;
    }
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
LAB_006cf55d:
    __setmode_nolock(_FileHandle,iVar4);
    DVar13 = 0;
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,DVar13,_Buf);
LAB_006cf609:
    if ((local_14 & local_10) == 0xffffffff) goto LAB_006cf50b;
  }
  lVar12 = __lseeki64_nolock(_FileHandle,uVar11 >> 0x20,unaff_EDI);
  if (lVar12 != -1) {
    return 0;
  }
LAB_006cf50b:
  pDVar3 = FUN_006bffa2();
  return *pDVar3;
}

