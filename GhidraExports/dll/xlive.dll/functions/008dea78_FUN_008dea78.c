// FUN_008dea78 at 008dea78

void __fastcall FUN_008dea78(int *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  uVar1 = param_1[5];
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      puVar2 = (undefined2 *)FUN_008dbd15(uVar3);
      FUN_008de89e(param_1,*puVar2,*(undefined4 *)(puVar2 + 1),*(undefined4 *)(puVar2 + 3),0,
                   0xa000000);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  (**(code **)(*param_1 + 0x14))();
  FUN_008dbc6f();
  if (param_1[0xb] != 0) {
    FUN_005430c2(param_1[0xb]);
    param_1[0xb] = 0;
  }
  param_1[1] = 0;
  return;
}

