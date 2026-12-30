// FUN_0051a320 at 0051a320

void FUN_0051a320(int param_1,char *param_2)

{
  uint *puVar1;
  bool bVar2;
  int in_EAX;
  undefined3 extraout_var;
  int iVar3;
  void *extraout_ECX;
  uint uVar4;
  int *piVar5;
  uint local_14;
  int local_10;
  
  iVar3 = DAT_007992bc;
  uVar4 = in_EAX * 0x2d;
  puVar1 = (uint *)(param_1 + 0x804 + ((int)*param_2 + uVar4 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << ((byte)((int)*param_2 + uVar4) & 0x1f);
  piVar5 = (int *)(*(int *)(iVar3 + 0x50) + 0xb8 + in_EAX * 0x14);
  local_14 = 0;
  if (0 < (piVar5[1] - *piVar5) / 0x34) {
    do {
      if ((*(uint *)(param_1 + 0x804 + (uVar4 >> 5) * 4) & 1 << ((byte)uVar4 & 0x1f)) == 0)
      goto LAB_0051a4ea;
      local_14 = local_14 + 1;
      uVar4 = uVar4 + 1;
    } while ((int)local_14 < (piVar5[1] - *piVar5) / 0x34);
  }
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    switch(in_EAX) {
    case 0:
      iVar3 = 0x66;
      break;
    case 1:
      iVar3 = 0x67;
      break;
    case 2:
      iVar3 = 0x68;
      break;
    case 3:
      iVar3 = 0x69;
      break;
    case 4:
      iVar3 = 0x6a;
      break;
    case 5:
      iVar3 = 0x6b;
      break;
    case 6:
      iVar3 = 0x6c;
      break;
    case 7:
      iVar3 = 0x6d;
      break;
    case 8:
      iVar3 = 0x6e;
      break;
    case 9:
      iVar3 = 0x6f;
      break;
    default:
      goto switchD_0051a3d2_default;
    }
    piVar5 = *(int **)(DAT_007992bc + 0x58);
  }
  else {
    bVar2 = FUN_004c8e89();
    if (CONCAT31(extraout_var,bVar2) == 0) goto switchD_0051a3d2_default;
    switch(in_EAX) {
    case 0:
      iVar3 = 0x79;
      break;
    case 1:
      iVar3 = 0x7a;
      break;
    case 2:
      iVar3 = 0x7b;
      break;
    case 3:
      iVar3 = 0x7c;
      break;
    case 4:
      iVar3 = 0x7d;
      break;
    case 5:
      iVar3 = 0x7e;
      break;
    case 6:
      iVar3 = 0x7f;
      break;
    case 7:
      iVar3 = 0x80;
      break;
    case 8:
      iVar3 = 0x81;
      break;
    case 9:
      iVar3 = 0x82;
      break;
    default:
      goto switchD_0051a3d2_default;
    }
    piVar5 = *(int **)(DAT_007992bc + 0x58);
  }
  FUN_00515ed9(piVar5,iVar3);
switchD_0051a3d2_default:
  local_14 = 0;
  bVar2 = true;
  piVar5 = (int *)(*(int *)(DAT_007992bc + 0x50) + 0xb8);
  do {
    iVar3 = (piVar5[1] - *piVar5) / 0x34;
    local_10 = 0;
    uVar4 = local_14;
    if (0 < iVar3) {
      do {
        if ((*(uint *)(param_1 + 0x804 + (uVar4 >> 5) * 4) & 1 << ((byte)uVar4 & 0x1f)) == 0) {
          bVar2 = false;
          break;
        }
        local_10 = local_10 + 1;
        uVar4 = uVar4 + 1;
      } while (local_10 < iVar3);
    }
    local_14 = local_14 + 0x2d;
    piVar5 = piVar5 + 5;
  } while ((int)local_14 < 0x1c2);
  if (bVar2) {
    FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x96);
  }
LAB_0051a4ea:
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  if ((param_2[0x20] & 0x10U) != 0) {
    *(char *)(param_1 + 0x7e6) = *(char *)(param_1 + 0x7e6) + '\x01';
    FUN_0051b251(extraout_ECX);
  }
  if ((param_2[0x20] & 0x20U) != 0) {
    *(char *)(param_1 + 0x7f4) = *(char *)(param_1 + 0x7f4) + '\x01';
    FUN_0051b274();
  }
  return;
}

