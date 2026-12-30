// FUN_008a7d11 at 008a7d11

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008a7d11(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((_DAT_00a7b348 & 1) == 0) {
    _DAT_00a7b348 = _DAT_00a7b348 | 1;
    DAT_00a7b330 = (undefined *)0x0;
    _DAT_00a7b334 = 0;
    _DAT_00a7b338 = 0;
    _atexit((_func_4879 *)&LAB_009d7b9a);
  }
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
  case 5:
    uVar3 = 0x4e;
    break;
  case 1:
    FUN_0087cfb6();
    uVar3 = *(undefined4 *)(param_1 + 0x278);
    uVar2 = FUN_008a362d(0x51);
    FUN_0087dcf1(&DAT_00a7b330,uVar2,uVar3);
    puVar1 = DAT_00a7b330;
    goto LAB_008a7dbf;
  case 2:
    uVar3 = 0x5a;
    break;
  case 3:
    uVar3 = 0x55;
    break;
  case 4:
    uVar3 = 0xf4;
    break;
  case 6:
    uVar3 = 0xf3;
    break;
  case 7:
    uVar3 = 0x45;
    break;
  case 8:
    uVar3 = 0xf5;
    break;
  case 9:
    uVar3 = 0x48;
    break;
  default:
    puVar1 = &DAT_0044b21c;
    goto LAB_008a7dbf;
  }
  puVar1 = (undefined *)FUN_008a362d(uVar3);
LAB_008a7dbf:
  FUN_00883e75(*param_2,puVar1);
  if (*(int *)(param_1 + 0x28c) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x278);
  }
  else {
    uVar3 = 100;
  }
  FUN_00939d78(*param_4,uVar3);
  return;
}

