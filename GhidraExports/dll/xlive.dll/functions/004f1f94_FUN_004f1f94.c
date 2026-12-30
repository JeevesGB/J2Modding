// FUN_004f1f94 at 004f1f94

undefined4 FUN_004f1f94(undefined4 param_1,uint *param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *param_2;
  do {
    if (uVar1 == 0) {
      return 0;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 & 0xffff;
    }
    else {
      uVar1 = FUN_004f1989((uVar1 - param_3) + 2);
    }
    if (uVar1 != 0) {
      iVar2 = (*(code *)(DAT_00a6e040 ^ 0x8b2974cb))(param_1,uVar1);
      if (iVar2 == 0) {
        uVar3 = FUN_004eff3d();
        return uVar3;
      }
      *param_4 = iVar2;
    }
    param_2 = param_2 + 1;
    uVar1 = *param_2;
    param_4 = param_4 + 1;
  } while( true );
}

