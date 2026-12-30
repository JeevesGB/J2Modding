// FUN_009b5de1 at 009b5de1

undefined4 __thiscall
FUN_009b5de1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = param_4;
  if (param_4[3] == 1) {
    iVar2 = FUN_009ba51e(param_4[4],*(undefined2 *)((int)param_4 + 6));
    if (iVar2 == 0) {
      FUN_009b7736(param_1);
      return 0x807a100d;
    }
    iVar2 = FUN_009b2788();
    if (iVar2 == *(int *)(param_1 + 0x228)) {
      iVar2 = FUN_009b2f55(*puVar1,param_2,param_3,puVar1,&param_4);
      if (iVar2 != 0) {
        uVar3 = FUN_009b48c4();
        return uVar3;
      }
      return 0x8007000e;
    }
  }
  else if ((*(byte *)(param_4 + 2) & 0x40) == 0) {
    FUN_009b7736(param_1);
    return 0;
  }
  FUN_009ba024(param_2,param_3);
  return 0;
}

