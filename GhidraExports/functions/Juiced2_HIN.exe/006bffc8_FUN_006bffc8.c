// FUN_006bffc8 at 006bffc8

void __cdecl FUN_006bffc8(DWORD param_1)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  pDVar1 = FUN_006bffb5();
  *pDVar1 = param_1;
  DVar2 = FUN_006bff67(param_1);
  pDVar1 = FUN_006bffa2();
  *pDVar1 = DVar2;
  return;
}

