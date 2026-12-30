// FUN_005cc960 at 005cc960

void __fastcall FUN_005cc960(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_3;
  iVar1 = param_3[1];
  iVar3 = iVar1;
  if (iVar2 != iVar1) {
    do {
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 4) == *(int *)(param_2 + 4)) break;
      iVar2 = iVar2 + 8;
      iVar3 = iVar1;
    } while (iVar2 != iVar1);
  }
  if (iVar3 != iVar1) {
    if (iVar3 != iVar1 + -8) {
      FUN_004181f5();
    }
    FUN_005cde70();
  }
  return;
}

