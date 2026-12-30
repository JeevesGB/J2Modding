// _ValidateScopeTableHandlers at 006d4af0

/* Library Function - Single Match
    _ValidateScopeTableHandlers
   
   Library: Visual Studio 2005 Release */

undefined4 __thiscall _ValidateScopeTableHandlers(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  uint uVar4;
  uint uVar5;
  PBYTE unaff_EDI;
  
  p_Var3 = (PIMAGE_SECTION_HEADER)0x0;
  uVar4 = 0xffffffff;
  while( true ) {
    if (this == (void *)0xffffffff) {
      return 1;
    }
    piVar1 = (int *)(param_1 + (int)this * 0xc);
    uVar5 = *(int *)(param_1 + 8 + (int)this * 0xc) - (int)unaff_EDI & 0xfffff000;
    if (((uVar5 != uVar4) &&
        ((((uVar4 = uVar5, p_Var3 == (PIMAGE_SECTION_HEADER)0x0 || (uVar5 < p_Var3->VirtualAddress))
          || ((p_Var3->Misc).PhysicalAddress + p_Var3->VirtualAddress <= uVar5)) &&
         ((p_Var3 = __FindPESection(unaff_EDI,uVar5), p_Var3 == (PIMAGE_SECTION_HEADER)0x0 ||
          ((p_Var3->Characteristics & 0x20000000) == 0)))))) ||
       (((iVar2 = piVar1[1], iVar2 != 0 &&
         ((uVar5 = iVar2 - (int)unaff_EDI & 0xfffff000, uVar5 != uVar4 &&
          ((uVar4 = uVar5, uVar5 < p_Var3->VirtualAddress ||
           ((p_Var3->Misc).PhysicalAddress + p_Var3->VirtualAddress <= uVar5)))))) &&
        ((p_Var3 = __FindPESection(unaff_EDI,uVar5), p_Var3 == (PIMAGE_SECTION_HEADER)0x0 ||
         ((p_Var3->Characteristics & 0x20000000) == 0)))))) break;
    this = (void *)*piVar1;
  }
  return 0;
}

