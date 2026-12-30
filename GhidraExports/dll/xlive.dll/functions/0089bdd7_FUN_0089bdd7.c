// FUN_0089bdd7 at 0089bdd7

undefined4 __thiscall FUN_0089bdd7(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((iVar1 == 1) || (iVar1 == 3)) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 == 6) {
      FUN_00898d9f(0);
    }
    else if (iVar1 == 9) {
      FUN_0089bb6d();
    }
    else if (iVar1 == 10) {
      FUN_0089bb7b();
    }
    else if (iVar1 == 0xb) {
      FUN_0089bb89();
    }
    else if (iVar1 == 0xe) {
      FUN_0089bbac();
    }
    else if (iVar1 == 0xc) {
      FUN_0089bb97();
    }
    else if (iVar1 == 7) {
      FUN_0089bafe();
    }
    else if (iVar1 == 0xf) {
      FUN_0089bbba();
    }
    FUN_00898db2(*(undefined4 *)(param_1 + 0x28));
  }
  return 0;
}

