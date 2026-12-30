// FUN_00687370 at 00687370

void __fastcall FUN_00687370(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_2 + 0x218);
  do {
    if (*piVar2 == 0) {
      FUN_00683790();
      return;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x52;
  } while (iVar1 < 0x1f);
  return;
}

