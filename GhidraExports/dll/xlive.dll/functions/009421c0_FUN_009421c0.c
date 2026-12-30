// FUN_009421c0 at 009421c0

undefined4
FUN_009421c0(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_10;
  int local_c;
  int local_8;
  
  if (((param_1 == 0) || (param_3 == (byte *)0x0)) || (param_5 == (int *)0x0)) {
    return 0x80070057;
  }
  puVar4 = (uint *)(*(int *)(param_3 + 8) + param_1);
  if (*(code **)(param_3 + 0x24) != (code *)0x0) {
    uVar2 = (**(code **)(param_3 + 0x24))(param_2,param_4,param_5);
    return uVar2;
  }
  if ((*param_3 & 1) == 0) {
    if (*param_5 != *(int *)(param_3 + 0x14)) {
      return 0x80300008;
    }
    switch(*(int *)(param_3 + 0x14)) {
    case 1:
      uVar1 = *(uint *)(param_3 + 0xc);
      if (uVar1 != 0) {
        if (param_5[1] == 0) {
          *puVar4 = *puVar4 & ~uVar1;
          return 0;
        }
        *puVar4 = *puVar4 | uVar1;
        return 0;
      }
    case 2:
    case 3:
    case 6:
      *puVar4 = param_5[1];
      return 0;
    case 4:
      *puVar4 = param_5[1];
      return 0;
    case 5:
      uVar2 = FUN_0093ebe7(puVar4,param_5[1]);
      return uVar2;
    case 7:
      puVar3 = &local_10;
      local_10 = param_5[1];
      local_c = param_5[2];
      local_8 = param_5[3];
      break;
    case 8:
      puVar3 = (uint *)(param_5 + 2);
      *puVar4 = param_5[1];
      puVar4 = puVar4 + 1;
      break;
    default:
      goto LAB_00942280;
    }
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    return 0;
  }
LAB_00942280:
  return 0x80300001;
}

