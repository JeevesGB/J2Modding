// FUN_00955260 at 00955260

undefined4 __thiscall FUN_00955260(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    uVar1 = FUN_0093eb98(param_2);
    iVar2 = FUN_0093915f(*param_1,uVar1);
    if (iVar2 == 0) {
      return 0x80300017;
    }
  }
  iVar2 = param_1[1];
  if (param_2 != iVar2) {
    if (iVar2 != 0) {
      FUN_009532e9(iVar2,0);
    }
    if (param_2 != 0) {
      FUN_009532e9(param_2,1);
    }
    uVar1 = param_1[1];
    param_1[1] = param_2;
    uVar1 = FUN_00938829(uVar1);
    uVar3 = FUN_00938829(param_1[1]);
    uVar4 = FUN_0093eb98(*param_1);
    FUN_0087beeb(uVar4,uVar3,uVar1);
  }
  return 0;
}

