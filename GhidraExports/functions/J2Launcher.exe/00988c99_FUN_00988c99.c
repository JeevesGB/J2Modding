// FUN_00988c99 at 00988c99

undefined4 __thiscall FUN_00988c99(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  do {
    param_2 = FUN_0098933a(param_2,param_3,&local_8);
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = FUN_00987a64(param_2);
    if (local_8 == *(int *)(param_1 + 0x54)) {
      cVar1 = FUN_00988b4f(uVar2,param_2,param_4);
LAB_00988ced:
      if (cVar1 == '\0') {
        return 0;
      }
    }
    else {
      if (local_8 == *(int *)(param_1 + 0x58)) {
        cVar1 = FUN_00988bd4(uVar2,param_2,param_4);
        goto LAB_00988ced;
      }
      if (local_8 == *(int *)(param_1 + 0x5c)) {
        cVar1 = '\x01';
        goto LAB_00988ced;
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}

