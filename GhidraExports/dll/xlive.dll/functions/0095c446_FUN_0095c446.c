// FUN_0095c446 at 0095c446

void __fastcall FUN_0095c446(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = param_1[0x2c];
  param_1[0x2c] = 0;
  iVar1 = param_1[0x2e];
  param_1[0x2e] = 0;
  iVar2 = FUN_0093ad3d(*param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_0093915f(*param_1,iVar2);
    if (iVar3 != 0) {
      FUN_00938cbc(iVar2);
      FUN_00953464(iVar2);
    }
  }
  local_8 = 0;
  if (0 < iVar4) {
    do {
      FUN_00945542(*(undefined4 *)(param_1[0x2d] + local_8 * 4));
      local_8 = local_8 + 1;
    } while (local_8 < iVar4);
  }
  FUN_00936e40(param_1[0x2d]);
  param_1[0x2d] = 0;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_00945542(*(undefined4 *)(param_1[0x2f] + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_00936e40(param_1[0x2f]);
  param_1[0x2f] = 0;
  if (param_1[8] != 0) {
    FUN_00945542(param_1[8]);
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    FUN_00945542(param_1[9]);
    param_1[9] = 0;
  }
  if (param_1[10] != 0) {
    FUN_00945542(param_1[10]);
    param_1[10] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_00945542(param_1[0xb]);
    param_1[0xb] = 0;
  }
  if (param_1[0xc] != 0) {
    FUN_00945542(param_1[0xc]);
    param_1[0xc] = 0;
  }
  FUN_00959c66();
  FUN_00959c66();
  param_1[0x2b] = 0;
  return;
}

