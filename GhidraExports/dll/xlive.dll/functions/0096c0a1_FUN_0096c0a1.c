// FUN_0096c0a1 at 0096c0a1

undefined4 __thiscall FUN_0096c0a1(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_28 [20];
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 8) = 1;
  uVar2 = FUN_0093eb98(*param_1);
  if (((byte)DAT_00ab6418 & 2) == 0) {
    FUN_0096bfbb(local_14);
    local_8 = *piVar1;
    local_c = 1;
    FUN_009424db(uVar2,local_28);
  }
  else {
    iVar3 = FUN_0095324e(uVar2);
    if ((iVar3 != 0) && (*piVar1 != 0)) {
      param_2 = 0;
      FUN_0093865a(uVar2,&param_2);
      if (param_2 != 0) {
        iVar3 = FUN_0093acd6(uVar2);
        if (iVar3 == 0) {
          FUN_0093accb(uVar2,DAT_00a6b0ac);
        }
      }
    }
  }
  return 0;
}

