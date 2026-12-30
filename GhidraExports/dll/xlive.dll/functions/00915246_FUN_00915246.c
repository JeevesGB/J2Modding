// FUN_00915246 at 00915246

undefined4 __thiscall FUN_00915246(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 == 0) {
      iVar1 = FUN_00936e15(0x58);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00910b4a();
      }
      if (iVar1 == 0) {
        return 0x8007000e;
      }
    }
    FUN_00910b74(*(undefined4 *)(param_1 + 0x7c));
    if (iVar1 != *(int *)(param_1 + 0x2c)) {
      FUN_009125a4(iVar1);
    }
  }
  uVar2 = FUN_009150c4(param_2,param_3);
  return uVar2;
}

