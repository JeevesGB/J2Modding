// FUN_0040b707 at 0040b707

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040b707(void)

{
  uint _Size;
  UINT UVar1;
  undefined4 uVar2;
  UINT CodePage;
  uint in_EAX;
  BOOL BVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  LPSTR pCVar7;
  uint unaff_EBP;
  uint _Size_00;
  bool bVar8;
  
  *(uint *)(unaff_EBP - 4) = in_EAX ^ unaff_EBP;
  uVar2 = *(undefined4 *)(unaff_EBP + 0x18);
  *(undefined4 *)(unaff_EBP - 0x28) = *(undefined4 *)(unaff_EBP + 0x10);
  puVar6 = *(undefined4 **)(unaff_EBP + 0x14);
  *(undefined4 **)(unaff_EBP - 0x30) = puVar6;
  *(undefined4 *)(unaff_EBP - 0x24) = *puVar6;
  CodePage = *(UINT *)(unaff_EBP + 8);
  UVar1 = *(UINT *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP - 0x34) = uVar2;
  *(undefined4 *)(unaff_EBP - 0x20) = 0;
  *(undefined4 *)(unaff_EBP - 0x2c) = 0;
  if (CodePage == UVar1) goto LAB_0040b89c;
  BVar3 = GetCPInfo(CodePage,(LPCPINFO)(unaff_EBP - 0x18));
  if ((((BVar3 == 0) || (*(int *)(unaff_EBP - 0x18) != 1)) ||
      (BVar3 = GetCPInfo(*(UINT *)(unaff_EBP + 0xc),(LPCPINFO)(unaff_EBP - 0x18)), BVar3 == 0)) ||
     (*(int *)(unaff_EBP - 0x18) != 1)) {
    _Size_00 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 8),1,*(LPCSTR *)(unaff_EBP - 0x28),
                                   *(int *)(unaff_EBP - 0x24),(LPWSTR)0x0,0);
    bVar8 = false;
    if (_Size_00 == 0) goto LAB_0040b89c;
  }
  else {
    _Size_00 = *(uint *)(unaff_EBP - 0x24);
    *(undefined4 *)(unaff_EBP - 0x2c) = 1;
    if (_Size_00 == 0xffffffff) {
      iVar4 = thunk_FUN_00cfde10(*(undefined4 *)(unaff_EBP - 0x28));
      _Size_00 = iVar4 + 1;
    }
    bVar8 = _Size_00 == 0;
  }
  if ((bVar8 || (int)_Size_00 < 0) || (0x7ffffff0 < _Size_00)) {
    *(undefined4 *)(unaff_EBP - 0x1c) = 0;
  }
  else {
    _Size = _Size_00 * 2 + 8;
    if (_Size < 0x401) {
      puVar5 = (undefined4 *)&stack0xfffffff4;
      puVar6 = (undefined4 *)&stack0xfffffff4;
      if (&stack0x00000000 != &DAT_0000000c) {
LAB_0040b7dc:
        puVar6 = puVar5 + 2;
      }
    }
    else {
      puVar5 = _malloc(_Size);
      puVar6 = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xdddd;
        goto LAB_0040b7dc;
      }
    }
    *(undefined4 **)(unaff_EBP - 0x1c) = puVar6;
  }
  if (*(int *)(unaff_EBP - 0x1c) != 0) {
    FUN_004039c0(*(undefined4 *)(unaff_EBP - 0x1c),0,_Size_00 * 2);
    iVar4 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 8),1,*(LPCSTR *)(unaff_EBP - 0x28),
                                *(int *)(unaff_EBP - 0x24),*(LPWSTR *)(unaff_EBP - 0x1c),_Size_00);
    if (iVar4 != 0) {
      pCVar7 = *(LPSTR *)(unaff_EBP - 0x34);
      if (pCVar7 == (LPSTR)0x0) {
        if ((*(int *)(unaff_EBP - 0x2c) != 0) ||
           (_Size_00 = WideCharToMultiByte(*(UINT *)(unaff_EBP + 0xc),0,
                                           *(LPCWSTR *)(unaff_EBP - 0x1c),_Size_00,(LPSTR)0x0,0,
                                           (LPCSTR)0x0,(LPBOOL)0x0), _Size_00 != 0)) {
          pCVar7 = __calloc_crt(1,_Size_00);
          *(LPSTR *)(unaff_EBP - 0x20) = pCVar7;
          if (pCVar7 != (LPSTR)0x0) {
            iVar4 = WideCharToMultiByte(*(UINT *)(unaff_EBP + 0xc),0,*(LPCWSTR *)(unaff_EBP - 0x1c),
                                        _Size_00,pCVar7,_Size_00,(LPCSTR)0x0,(LPBOOL)0x0);
            if (iVar4 == 0) {
              _free(*(void **)(unaff_EBP - 0x20));
              *(undefined4 *)(unaff_EBP - 0x20) = 0;
            }
            else if (*(int *)(unaff_EBP - 0x24) != -1) {
              **(int **)(unaff_EBP - 0x30) = iVar4;
            }
          }
        }
      }
      else {
        iVar4 = WideCharToMultiByte(*(UINT *)(unaff_EBP + 0xc),0,*(LPCWSTR *)(unaff_EBP - 0x1c),
                                    _Size_00,pCVar7,*(int *)(unaff_EBP + 0x1c),(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar4 != 0) {
          *(LPSTR *)(unaff_EBP - 0x20) = pCVar7;
        }
      }
    }
    FUN_00409bb2(*(undefined4 *)(unaff_EBP - 0x1c));
  }
LAB_0040b89c:
  *(undefined4 *)(unaff_EBP - 0x38) = 0x40b8ac;
  FUN_00403596();
  return;
}

