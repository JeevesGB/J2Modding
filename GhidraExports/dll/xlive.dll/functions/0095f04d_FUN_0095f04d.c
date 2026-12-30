// FUN_0095f04d at 0095f04d

undefined4 __thiscall FUN_0095f04d(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  if (param_1[10] != 0) {
    param_1[0x3c] = param_1[0x3c] | 2;
    uVar4 = DAT_00ab6180;
    uVar2 = FUN_0093eb98(*param_1);
    iVar3 = FUN_0093eb31(uVar2,uVar4);
    puVar1 = (undefined4 *)param_1[10];
    if (iVar3 == 0) {
      local_8 = FUN_0093eb98(*puVar1);
      if (param_1[8] == 0) {
        *(undefined4 *)(param_1[10] + 0x1c) = param_1[9];
      }
      else {
        *(undefined4 *)(param_1[8] + 0x24) = param_1[9];
      }
      if (param_1[9] == 0) {
        *(undefined4 *)(param_1[10] + 0x18) = param_1[8];
      }
      else {
        *(undefined4 *)(param_1[9] + 0x20) = param_1[8];
      }
      param_1[10] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      uVar4 = FUN_0093eb98(*param_1);
      FUN_00952741(uVar4);
      FUN_009424db(local_8,local_20);
      if (param_2 == 0) {
        iVar3 = FUN_00938c20();
        if (iVar3 == 0) {
          uVar6 = 0;
          uVar5 = 0;
          uVar4 = local_8;
          uVar2 = FUN_0093eb98(*param_1);
          FUN_00953604(uVar2,uVar5,uVar4,uVar6);
        }
      }
      FUN_0095edd2();
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x3c] = puVar1[0x3c] | 0x8000;
      }
      if (param_1[8] != 0) {
        *(undefined4 *)(param_1[8] + 0x24) = param_1[9];
      }
      if (param_1[9] != 0) {
        *(undefined4 *)(param_1[9] + 0x20) = param_1[8];
      }
      if (*(undefined4 **)(param_1[10] + 0x2c) == param_1) {
        *(undefined4 *)(param_1[10] + 0x2c) = param_1[8];
      }
      param_1[10] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
    }
  }
  return 0;
}

