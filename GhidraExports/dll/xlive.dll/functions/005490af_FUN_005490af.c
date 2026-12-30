// FUN_005490af at 005490af

void __fastcall FUN_005490af(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0x10) != 0)) {
    iVar2 = FUN_00543057(0,*(int *)(param_1 + 0x10),piVar1);
  }
  else {
    iVar2 = 0;
  }
  if (-1 < iVar2) {
    iVar2 = FUN_004fe8ef(0x80000009,*piVar1,0);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
  }
  return;
}

