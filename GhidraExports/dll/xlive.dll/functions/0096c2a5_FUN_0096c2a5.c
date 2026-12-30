// FUN_0096c2a5 at 0096c2a5

undefined4 __thiscall FUN_0096c2a5(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0093a0ae(DAT_00a6b0ac);
  if (iVar1 == 0) {
    iVar1 = FUN_00956497();
    if (iVar1 == 0) {
      uVar2 = 0x8030000b;
    }
    else {
      if (((**(int **)(param_2 + 0x10) == 1) || (DAT_00ab6264 == 0)) ||
         (iVar3 = FUN_0093eb31(iVar1,DAT_00ab6264), iVar3 == 0)) {
        uVar2 = FUN_00938829(*param_1);
        FUN_008af695(iVar1,uVar2);
      }
      else {
        *(undefined4 *)(param_2 + 8) = 1;
      }
      uVar2 = 0;
    }
  }
  else {
    *(undefined4 *)(param_2 + 8) = 1;
    uVar2 = 0;
  }
  return uVar2;
}

