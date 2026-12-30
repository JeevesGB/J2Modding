// FUN_009b9baf at 009b9baf

void __thiscall FUN_009b9baf(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  uVar5 = param_1[4];
  if ((uVar5 < param_2) || (uVar5 = param_1[3], param_2 < uVar5)) {
    param_2 = uVar5;
  }
  uVar5 = param_1[6];
  if (param_2 < uVar5) {
    uVar3 = uVar5 - param_2;
  }
  else {
    uVar3 = param_2 - uVar5;
  }
  local_8 = ((uVar3 >> 2) - (param_1[7] >> 2)) + param_1[7];
  if (local_8 < param_1[5]) {
    local_8 = param_1[5];
  }
  uVar5 = ((param_2 >> 3) - (uVar5 >> 3)) + uVar5;
  DVar4 = GetTickCount();
  uVar3 = param_1[0xe];
  if (uVar3 < 0x40) goto LAB_009b9cf9;
  uVar1 = param_1[2];
  uVar7 = param_1[0x10] << 10;
  if (uVar3 != 0) {
    uVar7 = uVar7 / uVar3;
  }
  if (DVar4 - param_1[10] == 0) {
    uVar3 = param_1[0xf] << 3;
  }
  else {
    uVar3 = (param_1[0xf] * 8000) / (DVar4 - param_1[10]);
  }
  uVar6 = uVar1;
  if (param_1[0x10] == 0) {
    if (param_1[0xd] < uVar5) {
      if ((local_8 >> 3) + param_1[0xd] < uVar5) {
        uVar6 = param_1[0xb];
        if (uVar1 <= uVar6) {
          uVar6 = uVar1 - (uVar1 >> 3);
        }
      }
      else if (uVar3 < uVar1 - (uVar1 >> 4)) goto LAB_009b9c6f;
    }
    else if (uVar1 - (uVar1 >> 4) <= uVar3) {
LAB_009b9c6f:
      iVar2 = 2;
      goto LAB_009b9cc5;
    }
  }
  else if (((uVar7 <= param_1[0xc]) && (uVar5 <= param_1[0xd])) && (uVar1 - (uVar1 >> 4) <= uVar3))
  {
    iVar2 = 3;
LAB_009b9cc5:
    uVar6 = uVar1 + (uVar1 >> iVar2);
  }
  uVar3 = param_1[1];
  if ((uVar3 < uVar6) || (uVar3 = *param_1, uVar6 < uVar3)) {
    uVar6 = uVar3;
  }
  param_1[0xb] = param_1[2];
  param_1[10] = DVar4;
  param_1[0xd] = uVar5;
  param_1[2] = uVar6;
  param_1[0xc] = uVar7;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
LAB_009b9cf9:
  param_1[6] = uVar5;
  param_1[7] = local_8;
  return;
}

