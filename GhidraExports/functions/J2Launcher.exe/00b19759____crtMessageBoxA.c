// ___crtMessageBoxA at 00b19759

/* WARNING: Removing unreachable block (ram,0x00b197bb) */
/* WARNING: Removing unreachable block (ram,0x00b197cc) */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  int iVar2;
  undefined1 *local_14;
  int iStack_10;
  undefined *local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_0040d398 == (code *)0x0) {
    iVar1 = (*(code *)0xef8302e9)(&DAT_0040b270);
    if (iVar1 != 0) {
      local_c = &DAT_0040b264;
      local_14 = (undefined1 *)0xb1978f;
      iStack_10 = iVar1;
      DAT_0040d398 = (code *)switchD_00409f6c::caseD_3();
      if (DAT_0040d398 != (code *)0x0) {
        local_14 = &LAB_0040b254;
        DAT_0040d39c = (code *)switchD_00409f6c::caseD_3(iVar1);
        PTR_FUN_0040d3a0 = (undefined *)switchD_00409f6c::caseD_3(iVar1,&DAT_0040b240);
        goto LAB_00b197d9;
      }
    }
    iVar2 = 0;
  }
  else {
LAB_00b197d9:
    if ((DAT_0040d3a4 == (code *)0x0) ||
       (((iVar1 = (*DAT_0040d3a4)(), iVar1 != 0 &&
         (iVar1 = (*DAT_0040d3a8)(iVar1,1,&local_14,0xc,local_8), iVar1 != 0)) &&
        (((uint)local_c & 1) != 0)))) {
      if (((DAT_0040d39c != (code *)0x0) && (iVar2 = (*DAT_0040d39c)(), iVar2 != 0)) &&
         (PTR_FUN_0040d3a0 != (undefined *)0x0)) {
        iVar2 = (*(code *)PTR_FUN_0040d3a0)(iVar2);
      }
    }
    else if (CryptGenRandom_exref < &DAT_00000004) {
      _UType = _UType | 0x40000;
    }
    else {
      _UType = _UType | 0x200000;
    }
    iVar2 = (*DAT_0040d398)(iVar2,_LpText,_LpCaption,_UType);
  }
  return iVar2;
}

