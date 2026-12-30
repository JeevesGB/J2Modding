// FUN_0052c53f at 0052c53f

void __fastcall FUN_0052c53f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x10) == 1) {
    pcVar3 = "Saving";
  }
  else {
    if (*(int *)(param_1 + 0x10) != 2) {
      return;
    }
    uVar2 = 0;
    pcVar3 = "Loading";
    iVar1 = FUN_00408cd6();
    FUN_00552b00(iVar1,pcVar3,uVar2);
    pcVar3 = "Loading";
  }
  uVar2 = 6;
  iVar1 = FUN_00408cd6();
  FUN_00551ae0(iVar1,uVar2,pcVar3);
  return;
}

