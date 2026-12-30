// ___crtMessageBoxA at 00c02c41

/* WARNING: Removing unreachable block (ram,0x00c02ca3) */
/* WARNING: Removing unreachable block (ram,0x00c02cb4) */
/* WARNING: Removing unreachable block (ram,0x00c02d00) */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  int iVar2;
  undefined **local_14;
  int iStack_10;
  undefined *local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_00421bf4 == (code *)0x0) {
    iVar1 = (*(code *)0xcb7f2)(&PTR_DAT_0041c6d4);
    if (iVar1 != 0) {
      local_c = &DAT_0041b69c;
      local_14 = (undefined **)0xc02c77;
      iStack_10 = iVar1;
      DAT_00421bf4 = (code *)FUN_00488d2d();
      if (DAT_00421bf4 != (code *)0x0) {
        local_14 = &PTR_DAT_0041c6c4;
        DAT_00421bf8 = (code *)FUN_00488d2d(iVar1);
        DAT_00421bfc = (code *)FUN_00488d2d(iVar1,&DAT_0041c6b0);
        goto LAB_00c02cc1;
      }
    }
    iVar2 = 0;
  }
  else {
LAB_00c02cc1:
    if ((DAT_00421c00 == (code *)0x0) ||
       (((iVar1 = (*DAT_00421c00)(), iVar1 != 0 &&
         (iVar1 = (*DAT_00421c04)(iVar1,1,&local_14,0xc,local_8), iVar1 != 0)) &&
        (((uint)local_c & 1) != 0)))) {
      if (((DAT_00421bf8 != (code *)0x0) && (iVar2 = (*DAT_00421bf8)(), iVar2 != 0)) &&
         (DAT_00421bfc != (code *)0x0)) {
        iVar2 = (*DAT_00421bfc)(iVar2);
      }
    }
    else {
      _UType = _UType | 0x200000;
    }
    iVar2 = (*DAT_00421bf4)(iVar2,_LpText,_LpCaption,_UType);
  }
  return iVar2;
}

