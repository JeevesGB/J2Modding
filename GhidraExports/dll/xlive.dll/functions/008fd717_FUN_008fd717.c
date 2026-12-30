// FUN_008fd717 at 008fd717

void __fastcall FUN_008fd717(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    param_1[1] = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}

