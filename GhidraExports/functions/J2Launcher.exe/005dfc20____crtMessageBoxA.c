// ___crtMessageBoxA at 005dfc20

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar3 = 0;
  if (DAT_00a1209c == (code *)0x0) {
    iVar2 = (*(code *)PTR_FUN_00cc754e)(s_user32_dll_00c6d8fc);
    puVar1 = PTR_FUN_00cc74e2;
    if ((iVar2 == 0) ||
       (DAT_00a1209c = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar2,s_MessageBoxA_00c63a64),
       DAT_00a1209c == (code *)0x0)) {
      return 0;
    }
    DAT_00a120a0 = (code *)(*(code *)puVar1)(iVar2,s_GetActiveWindow_00c6d8ec);
    DAT_00a120a4 = (code *)(*(code *)puVar1)(iVar2,s_GetLastActivePopup_00c6d8d8);
    if ((DAT_00a11cd8 == 2) &&
       (DAT_00a120ac = (code *)(*(code *)puVar1)(iVar2,s_GetUserObjectInformationA_00c6d8bc),
       DAT_00a120ac != (code *)0x0)) {
      DAT_00a120a8 = (code *)(*(code *)puVar1)(iVar2,s_GetProcessWindowStation_00c6d8a4);
    }
  }
  if ((DAT_00a120a8 == (code *)0x0) ||
     (((iVar2 = (*DAT_00a120a8)(), iVar2 != 0 &&
       (iVar2 = (*DAT_00a120ac)(iVar2,1,local_14,0xc,local_8), iVar2 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_00a120a0 != (code *)0x0) && (iVar3 = (*DAT_00a120a0)(), iVar3 != 0)) &&
       (DAT_00a120a4 != (code *)0x0)) {
      iVar3 = (*DAT_00a120a4)(iVar3);
    }
  }
  else if (DAT_00a11ce4 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar3 = (*DAT_00a1209c)(iVar3,_LpText,_LpCaption,_UType);
  return iVar3;
}

