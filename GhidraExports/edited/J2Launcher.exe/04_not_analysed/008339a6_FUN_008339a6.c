// FUN_008339a6 at 008339a6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_008339a6(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00763a2b(param_3);
  iVar2 = FUN_00833904(param_1,&local_8,uVar1,*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0) {
    iVar2 = FUN_00761790(param_1,2,uVar1,local_10);
    if (iVar2 == 0) {
      if (local_8 == 0) {
        return 0;
      }
      *param_2 = local_8;
    }
    else {
      *param_2 = local_c;
      if (local_8 != 0) {
        FUN_00763ff2(local_8);
      }
    }
  }
  else {
    *param_2 = local_8;
  }
  return 1;
}

