// FUN_008c5e04 at 008c5e04

undefined4 __thiscall FUN_008c5e04(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  puVar2 = &DAT_00402c3c;
  iVar1 = FUN_0095324e(param_2);
  if (iVar1 != 0) {
    if (param_2 == *(int *)(param_1 + 0x10)) {
      uVar3 = 1;
    }
    else if (param_2 == *(int *)(param_1 + 0x14)) {
      uVar3 = 2;
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x18)) goto LAB_008c5e4b;
      uVar3 = 3;
    }
    puVar2 = (undefined2 *)FUN_00939ea7(*(undefined4 *)(DAT_00a7b5a4 + 0x90),uVar3);
  }
LAB_008c5e4b:
  FUN_00939cd3(*(undefined4 *)(param_1 + 0x2c),puVar2);
  return 0;
}

