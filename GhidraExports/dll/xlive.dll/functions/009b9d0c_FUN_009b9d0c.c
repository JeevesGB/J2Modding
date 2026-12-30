// FUN_009b9d0c at 009b9d0c

void __fastcall FUN_009b9d0c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_1[0xe];
  uVar3 = param_1[0x10] << 10;
  if (uVar1 != 0) {
    uVar3 = uVar3 / uVar1;
  }
  uVar2 = param_1[0x10] + 1;
  param_1[0x10] = uVar2;
  uVar2 = uVar2 * 0x400;
  if (uVar1 != 0) {
    uVar2 = uVar2 / uVar1;
  }
  uVar1 = param_1[2];
  if ((param_1[0xc] < uVar2) && (uVar3 <= param_1[0xc])) {
    uVar3 = param_1[0xb];
    if (uVar1 <= uVar3) {
      uVar3 = uVar1 - (uVar1 >> 3);
    }
  }
  else {
    uVar3 = uVar1;
    if (param_1[0xb] < uVar1) {
      uVar3 = uVar1 + param_1[0xb] >> 1;
    }
  }
  if (uVar3 < *param_1) {
    uVar3 = *param_1;
  }
  param_1[2] = uVar3;
  return;
}

