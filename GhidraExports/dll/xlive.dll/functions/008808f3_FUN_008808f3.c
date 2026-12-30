// FUN_008808f3 at 008808f3

void FUN_008808f3(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_324 [200];
  
  uVar1 = param_1[0x780];
  uVar2 = 0;
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      if (99 < uVar2) break;
      if (param_1[0xb] != 0) {
        local_324[uVar2 * 2] = *param_1;
        local_324[uVar2 * 2 + 1] = param_1[1];
        uVar2 = uVar2 + 1;
      }
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 0xc;
    } while (uVar3 < uVar1);
  }
  FUN_008807cb(local_324,uVar2,param_2,param_3,param_4);
  return;
}

