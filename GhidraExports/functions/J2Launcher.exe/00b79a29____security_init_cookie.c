// ___security_init_cookie at 00b79a29

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2003 Release */

void __cdecl ___security_init_cookie(void)

{
  LPCH pCVar1;
  HANDLE pvVar2;
  uint uVar3;
  DWORD unaff_EBP;
  LPCWSTR unaff_ESI;
  uint uVar4;
  DWORD unaff_retaddr;
  LPSECURITY_ATTRIBUTES in_stack_00000004;
  LPCH in_stack_00000008;
  uint in_stack_ffffffec;
  uint in_stack_fffffff0;
  DWORD in_stack_fffffff4;
  DWORD in_stack_fffffff8;
  
  if ((DAT_004574f8 == 0) || (DAT_004574f8 == 0xbb40e64e)) {
    FreeEnvironmentStringsW((LPWCH)&stack0xfffffff4);
    uVar4 = in_stack_fffffff8 ^ in_stack_fffffff4;
    pCVar1 = GetEnvironmentStrings();
    pvVar2 = CreateNamedPipeW(unaff_ESI,in_stack_ffffffec,in_stack_fffffff0,in_stack_fffffff4,
                              in_stack_fffffff8,unaff_EBP,unaff_retaddr,in_stack_00000004);
    uVar3 = FreeEnvironmentStringsA(in_stack_00000008);
    GetStdHandle((DWORD)&stack0xffffffec);
    DAT_004574f8 = uVar4 ^ (uint)pCVar1 ^ (uint)pvVar2 ^ uVar3 ^
                   in_stack_fffffff0 ^ in_stack_ffffffec;
    if (DAT_004574f8 == 0) {
      DAT_004574f8 = 0xbb40e64e;
    }
  }
  return;
}

