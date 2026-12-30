// FUN_0093d4c8 at 0093d4c8

void __fastcall FUN_0093d4c8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_00936e40(iVar2);
    iVar2 = iVar1;
  }
  *param_1 = 0;
  return;
}

