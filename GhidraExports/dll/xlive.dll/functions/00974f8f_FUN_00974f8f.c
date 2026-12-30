// FUN_00974f8f at 00974f8f

void __fastcall FUN_00974f8f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 8);
    FUN_00974f71(iVar2);
    iVar2 = iVar1;
  }
  return;
}

