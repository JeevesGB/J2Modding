// FUN_008e477f at 008e477f

uint __thiscall FUN_008e477f(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1[param_2 + 0x2d4b];
  puVar1 = (undefined4 *)(iVar2 + 0x24);
  uVar3 = FUN_00543057(0,0x2cf2,puVar1);
  if (-1 < (int)uVar3) {
    puVar6 = (undefined4 *)(iVar2 + 8);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = (undefined4 *)(param_2 * 0x168 + 0x270 + *param_1);
    uVar4 = FUN_0098131e(*puVar6,puVar6[1],0x2cf2,*puVar1,(undefined4 *)(iVar2 + 8));
    if (uVar4 == 0x3e5) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      *(undefined4 *)(iVar2 + 4) = 2;
    }
    else {
      FUN_005430c2(*puVar1);
      *puVar1 = 0;
      uVar3 = uVar4;
      if (0 < (int)uVar4) {
        uVar3 = uVar4 & 0xffff | 0x80070000;
      }
    }
  }
  param_2 = uVar3;
  return param_2;
}

