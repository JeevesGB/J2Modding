// COMCTL32.DLL::SetWindowSubclass at 0090794d

BOOL SetWindowSubclass(HWND hWnd,SUBCLASSPROC pfnSubclass,UINT_PTR uIdSubclass,DWORD_PTR dwRefData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0090794d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowSubclass(hWnd,pfnSubclass,uIdSubclass,dwRefData);
  return BVar1;
}

