// FUN_0096c321 at 0096c321

undefined4 __thiscall FUN_0096c321(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((byte)DAT_00ab6418 & 2) != 0) {
    piVar1 = *(int **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    iVar2 = FUN_00956497();
    if ((((iVar2 != 0) && (iVar3 = FUN_0095324e(iVar2), iVar3 != 0)) &&
        (iVar3 = FUN_00939f2c(iVar2,1), iVar3 == 0)) &&
       ((*piVar1 != 0 &&
        ((DAT_00ab6264 == 0 || (iVar3 = FUN_0093eb31(iVar2,DAT_00ab6264), iVar3 == 0)))))) {
      iVar3 = FUN_0093acd6(iVar2);
      if (iVar3 == 0) {
        FUN_0093accb(iVar2,DAT_00a6b0ac);
      }
      uVar4 = FUN_00938829(*param_1);
      FUN_008af695(iVar2,uVar4);
    }
  }
  return 0;
}

