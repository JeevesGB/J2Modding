// FUN_00957c01 at 00957c01

void __fastcall FUN_00957c01(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x74) == 1) {
    if (*(int *)(param_1 + 0x84) == 0) goto LAB_00957c4c;
    if (*(int *)(param_1 + 0x78) != 4) {
      FUN_009203df(*(int *)(param_1 + 0x84));
    }
  }
  else {
    if (*(int *)(param_1 + 0x74) != 2) goto LAB_00957c4c;
    iVar1 = *(int *)(param_1 + 0x84);
    if (iVar1 == 0) goto LAB_00957c4c;
    FUN_00938cbc(iVar1);
    if (*(int *)(param_1 + 0x78) != 3) {
      FUN_00945542(*(int *)(param_1 + 0x84));
    }
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
LAB_00957c4c:
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 1;
  return;
}

