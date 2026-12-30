// _realloc at 00409ceb

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2005 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  int *piVar5;
  DWORD DVar6;
  void *pvVar7;
  int unaff_EBP;
  uint dwBytes;
  
  thunk_FUN_00cfe320(&DAT_0043ebf8,0x10);
  pvVar7 = *(void **)(unaff_EBP + 8);
  if (pvVar7 == (void *)0x0) {
    _malloc(*(size_t *)(unaff_EBP + 0xc));
    goto LAB_00409ed8;
  }
  dwBytes = *(uint *)(unaff_EBP + 0xc);
  if (dwBytes == 0) {
    _free(pvVar7);
    goto LAB_00409ed8;
  }
  if (DAT_0044336c == 3) {
    do {
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      if (0xffffffe0 < dwBytes) goto LAB_00409ec4;
      thunk_FUN_0103e00b(4);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar1 = thunk_FUN_00cfdcf0(pvVar7);
      *(int *)(unaff_EBP + -0x20) = iVar1;
      if (iVar1 != 0) {
        if (dwBytes <= DAT_0044334c) {
          iVar1 = thunk_FUN_00cfd860(iVar1,pvVar7,dwBytes);
          if (iVar1 == 0) {
            iVar1 = thunk_FUN_00cfdcd0(dwBytes);
            *(int *)(unaff_EBP + -0x1c) = iVar1;
            if (iVar1 != 0) {
              uVar4 = *(int *)((int)pvVar7 + -4) - 1;
              if (dwBytes <= uVar4) {
                uVar4 = dwBytes;
              }
              FUN_004084b0(*(undefined4 *)(unaff_EBP + -0x1c),pvVar7,uVar4);
              uVar2 = thunk_FUN_00cfdcf0(pvVar7);
              *(undefined4 *)(unaff_EBP + -0x20) = uVar2;
              FUN_0040693f(uVar2,pvVar7);
            }
          }
          else {
            *(void **)(unaff_EBP + -0x1c) = pvVar7;
          }
        }
        if (*(int *)(unaff_EBP + -0x1c) == 0) {
          if (dwBytes == 0) {
            dwBytes = 1;
            *(undefined4 *)(unaff_EBP + 0xc) = 1;
          }
          dwBytes = dwBytes + 0xf & 0xfffffff0;
          *(uint *)(unaff_EBP + 0xc) = dwBytes;
          pvVar3 = HeapAlloc(DAT_0044201c,0,dwBytes);
          *(LPVOID *)(unaff_EBP + -0x1c) = pvVar3;
          if (pvVar3 != (LPVOID)0x0) {
            uVar4 = *(int *)((int)pvVar7 + -4) - 1;
            if (dwBytes <= uVar4) {
              uVar4 = dwBytes;
            }
            FUN_004084b0(*(undefined4 *)(unaff_EBP + -0x1c),pvVar7,uVar4);
            FUN_0040693f(*(undefined4 *)(unaff_EBP + -0x20),pvVar7);
          }
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
      FUN_00409e2f();
      if (*(int *)(unaff_EBP + -0x20) == 0) {
        if (dwBytes == 0) {
          dwBytes = 1;
        }
        dwBytes = dwBytes + 0xf & 0xfffffff0;
        *(uint *)(unaff_EBP + 0xc) = dwBytes;
        pvVar3 = HeapReAlloc(DAT_0044201c,0,pvVar7,dwBytes);
      }
      else {
        pvVar3 = *(LPVOID *)(unaff_EBP + -0x1c);
      }
      if (pvVar3 != (LPVOID)0x0) goto LAB_00409ed8;
      if (DAT_00442194 == 0) {
        piVar5 = __errno();
        if (*(int *)(unaff_EBP + -0x20) == 0) goto LAB_00409ef1;
        *piVar5 = 0xc;
        goto LAB_00409ed8;
      }
      iVar1 = __callnewh(dwBytes);
    } while (iVar1 != 0);
    piVar5 = __errno();
    if (*(int *)(unaff_EBP + -0x20) != 0) goto LAB_00409ed0;
  }
  else {
    do {
      if (0xffffffe0 < dwBytes) goto LAB_00409ec4;
      if (dwBytes == 0) {
        dwBytes = 1;
      }
      pvVar3 = HeapReAlloc(DAT_0044201c,0,pvVar7,dwBytes);
      if (pvVar3 != (LPVOID)0x0) goto LAB_00409ed8;
      if (DAT_00442194 == 0) {
        piVar5 = __errno();
LAB_00409ef1:
        DVar6 = GetLastError();
        iVar1 = __get_errno_from_oserr(DVar6);
        *piVar5 = iVar1;
        goto LAB_00409ed8;
      }
      iVar1 = __callnewh(dwBytes);
    } while (iVar1 != 0);
    piVar5 = __errno();
  }
  DVar6 = GetLastError();
  iVar1 = __get_errno_from_oserr(DVar6);
  *piVar5 = iVar1;
  goto LAB_00409ed8;
LAB_00409ec4:
  __callnewh(dwBytes);
  piVar5 = __errno();
LAB_00409ed0:
  *piVar5 = 0xc;
LAB_00409ed8:
  pvVar7 = (void *)FUN_00405415();
  return pvVar7;
}

