// FUN_0052c895 at 0052c895

void __fastcall FUN_0052c895(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_007a08e5 != '\0') {
    iVar2 = FUN_006a9a0b(0);
    iVar1 = DAT_007a0b90;
    if (iVar2 != 0) {
      FUN_006a8a2e();
      return;
    }
    if (param_1[0x8b] != DAT_007a0b90) {
      param_1[0x8b] = DAT_007a0b90;
      (**(code **)(*param_1 + 4))(iVar1);
    }
  }
  return;
}

