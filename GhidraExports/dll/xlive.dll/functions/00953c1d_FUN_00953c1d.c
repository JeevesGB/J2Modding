// FUN_00953c1d at 00953c1d

undefined4 __thiscall
FUN_00953c1d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_1 + 0xe4) != 0) && ((*(uint *)(param_1 + 0xf0) & 0x2000) == 0)) {
    FUN_0094938b(*(int *)(param_1 + 0xe4),param_2,param_3,param_4,param_5,1);
  }
  if ((param_6 != 0) && ((*(byte *)(param_1 + 0xf0) & 0x88) == 0)) {
    for (puVar3 = *(undefined4 **)(param_1 + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[8]) {
      uVar4 = DAT_00ab6114;
      uVar1 = FUN_0093eb98(*puVar3);
      iVar2 = FUN_0093eada(uVar1,uVar4);
      if (iVar2 == 0) {
        FUN_00953c1d(param_2,param_3,param_4,param_5,1);
      }
    }
    for (iVar2 = *(int *)(param_1 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x20)) {
      FUN_00953c1d(param_2,param_3,param_4,param_5,1);
    }
  }
  return 0;
}

