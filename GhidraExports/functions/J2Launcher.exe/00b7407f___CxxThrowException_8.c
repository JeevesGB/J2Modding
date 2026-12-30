// __CxxThrowException@8 at 00b7407f

/* Library Function - Single Match
    __CxxThrowException@8
   
   Library: Visual Studio 2003 Release */

void __CxxThrowException_8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  DWORD unaff_EDI;
  HCRYPTPROV **ppHVar3;
  HCRYPTPROV *local_24 [4];
  LPCWSTR local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = &DAT_0040d6ec;
  ppHVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppHVar3 = (HCRYPTPROV *)*puVar2;
    puVar2 = puVar2 + 1;
    ppHVar3 = ppHVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  CryptAcquireContextW(local_24[0],(LPCWSTR)local_24[1],local_14,(DWORD)local_10,unaff_EDI);
  return;
}

