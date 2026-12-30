// FUN_008cfc86 at 008cfc86

undefined4 FUN_008cfc86(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == -0x7ffffffc) {
    if (DAT_00a7b62c == (undefined4 *)0x0) {
      iVar2 = FUN_00543191(0x230);
      if (iVar2 == 0) {
        DAT_00a7b62c = (undefined4 *)0x0;
      }
      else {
        DAT_00a7b62c = (undefined4 *)FUN_008d10ed(*(undefined4 *)(param_2 + 0xc));
      }
      if (DAT_00a7b62c == (undefined4 *)0x0) {
        return 0x8007000e;
      }
      uVar1 = FUN_009a4ad4(0x80000004,param_2,param_3);
      return uVar1;
    }
  }
  else if (param_1 == -0x7ffffffb) {
    if (DAT_00a7b62c != (undefined4 *)0x0) {
      uVar1 = FUN_009a4ad4(0x80000005,param_2,param_3);
      if (DAT_00a7b62c != (undefined4 *)0x0) {
        (**(code **)*DAT_00a7b62c)(1);
      }
      DAT_00a7b62c = (undefined4 *)0x0;
      return uVar1;
    }
  }
  else {
    if ((param_1 == -0x7ffffff5) || (param_1 == -0x7ffffff4)) {
      return 0;
    }
    if (DAT_00a7b62c != (undefined4 *)0x0) {
      uVar1 = FUN_009a4ad4(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0x8000ffff;
}

