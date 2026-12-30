// FUN_004df04d at 004df04d

int __thiscall FUN_004df04d(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_14 = 0;
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,&local_14,&local_8);
  if (iVar1 == 0) {
    uVar2 = param_1[1];
    local_c = 0;
    if (param_1[2] == 0) {
      local_10 = 0;
      if (param_2 != -1) {
        do {
          if (local_8 < local_14) {
            if ((uVar2 <= local_14) || (63999 < uVar2)) goto LAB_004df0bf;
LAB_004df0ae:
            local_c = 1;
            goto LAB_004df0da;
          }
          if ((local_14 <= uVar2) && (uVar2 <= local_8)) goto LAB_004df0ae;
LAB_004df0bf:
          uVar2 = (uVar2 + 0x280) % 64000;
          local_10 = local_10 + 1;
        } while (local_10 < param_2 + 1U);
      }
    }
    if (param_1[2] != 0) {
LAB_004df0da:
      param_1[2] = 0;
      param_1[1] = ((local_8 / 0x280 + 5) * 0x280) % 64000;
      if (local_c == 1) {
        FUN_0044fc25();
      }
    }
    FUN_004def13(local_8,local_c);
  }
  return iVar1;
}

