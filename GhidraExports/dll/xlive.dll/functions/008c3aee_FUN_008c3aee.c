// FUN_008c3aee at 008c3aee

undefined4 __thiscall FUN_008c3aee(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    if (*param_2 == 0) {
      if (*(int *)(param_1 + 0x40) == 1) {
        uVar2 = FUN_005440a4();
        FUN_0055d124(0,0,uVar2);
      }
      else if (*(int *)(param_1 + 0x40) == 2) {
        FUN_008a6b88(L"http://go.microsoft.com/fwlink/?LinkId=148552");
      }
      *param_3 = 1;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (iVar1 == 2) {
    if (*param_2 == 0) {
      *param_3 = 1;
      FUN_0089fccd();
    }
  }
  else {
    if (iVar1 == 3) {
      if (*param_2 != 0) goto LAB_008c3b9b;
      *param_3 = 1;
    }
    else {
      if (iVar1 != 4) goto LAB_008c3b9b;
      if (*param_2 == 0) {
        *param_3 = 1;
        FUN_0055a970();
        goto LAB_008c3b9b;
      }
      if (*param_2 != 1) goto LAB_008c3b9b;
      *param_3 = 1;
    }
    FUN_0055d197();
  }
LAB_008c3b9b:
  *(undefined4 *)(param_1 + 8) = 0;
  return 0;
}

