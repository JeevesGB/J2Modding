// FUN_00764656 at 00764656

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00764656(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_c;
  
  local_c = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    FUN_0076ee64();
    uVar1 = FUN_0076ef0b();
    uVar2 = FUN_0076ef0b();
    iVar3 = FUN_0076ef0b();
    if (iVar3 != 0) {
      uVar4 = FUN_0076ada9();
      iVar5 = FUN_00770243(uVar2,param_2,uVar4);
      if (iVar5 != 0) {
        uVar4 = FUN_0076ada9();
        iVar5 = FUN_00770243(iVar3,param_3,uVar4);
        if (iVar5 != 0) {
          iVar3 = FUN_0076fdf3(uVar1,uVar2,iVar3);
          if (iVar3 != 0) {
            local_c = FUN_0076ef55(0,param_1,uVar1);
          }
        }
      }
    }
    FUN_0076eead();
    return local_c;
  }
  return 0;
}

