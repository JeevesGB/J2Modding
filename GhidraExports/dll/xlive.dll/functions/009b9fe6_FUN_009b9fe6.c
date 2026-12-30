// FUN_009b9fe6 at 009b9fe6

void __fastcall FUN_009b9fe6(int *param_1)

{
  int iVar1;
  int iVar2;
  
  param_1[2] = 0;
  iVar2 = *param_1;
  if (*(byte *)(iVar2 + 2) == 0) {
    iVar1 = *(int *)(iVar2 + 4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
  }
  else {
    iVar1 = iVar2 + (uint)*(byte *)(iVar2 + 2) * 8;
    if (param_1[1] == iVar2) {
      param_1[1] = iVar1;
    }
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar2 + 4);
    *param_1 = iVar1;
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 2) = 0;
  return;
}

