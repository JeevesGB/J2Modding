// FUN_0089da91 at 0089da91

undefined4 __thiscall FUN_0089da91(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 2) {
    FUN_004dda4d();
    FUN_004dda74();
    FUN_004dda4d();
    FUN_004dde56();
    if (*(int *)(param_1 + 0x1c) != 0) goto LAB_0089db1f;
    iVar2 = FUN_004dda4d();
  }
  else {
    if (*(int *)(param_1 + 0x14) != 1) goto LAB_0089db1f;
    FUN_004dc78b();
    FUN_004dda74();
    FUN_004dc78b();
    FUN_004dd2e6();
    if (*(int *)(param_1 + 0x1c) != 0) goto LAB_0089db1f;
    iVar2 = FUN_004dc78b();
  }
  if (*(int *)(iVar2 + 8) == 0) {
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),2);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    uVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar3);
    FUN_0087e109(uVar1);
  }
LAB_0089db1f:
  FUN_0089d7da(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x14) == 2) {
    FUN_004dda4d();
    FUN_004dc7b2();
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    FUN_004dc78b();
    FUN_004dc7b2();
  }
  *param_3 = 1;
  return 0;
}

