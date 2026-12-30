// FUN_009847cb at 009847cb

undefined4
FUN_009847cb(uint param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,uint param_5,
            undefined1 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 < 0x2a) {
    uVar1 = 3;
  }
  else if (param_1 - 0x2a < param_5) {
    uVar1 = 1;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      param_2 = &DAT_00460590;
    }
    *param_6 = 0;
    puVar5 = param_3;
    puVar4 = (undefined4 *)(param_6 + 1);
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar2 = param_1 - param_5;
    puVar4 = (undefined4 *)(param_6 + 0x15);
    puVar5 = puVar4;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    memset(param_6 + 0x29,0,iVar2 - 0x2a);
    *(undefined1 *)((int)puVar4 + iVar2 + -0x16) = 1;
    memcpy((undefined1 *)((int)puVar4 + iVar2 + -0x15),param_4,param_5);
    FUN_009846f8(param_3,0x14,puVar4);
    FUN_009846f8(puVar4,param_1 - 0x15,param_6 + 1);
    uVar1 = 0;
  }
  return uVar1;
}

