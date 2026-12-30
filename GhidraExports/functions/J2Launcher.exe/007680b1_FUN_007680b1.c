// FUN_007680b1 at 007680b1

uint FUN_007680b1(int *param_1,char *param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == (char *)0x0) {
LAB_007680dd:
    iVar4 = -1;
  }
  else {
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_2 + 0x10) + 8), pcVar1 != (code *)0x0)) {
      uVar2 = (*pcVar1)(param_1,param_2);
      return uVar2;
    }
    if (*param_2 == '\x05') goto LAB_007680dd;
    iVar4 = *(int *)(param_2 + 4);
  }
  if (iVar4 == -4) {
    puVar3 = (undefined4 *)FUN_007635ad(8,s___crypto_asn1_tasn_new_c_00c7fcf0,0x167);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar3[1] = 0;
    *puVar3 = 0xffffffff;
LAB_00768148:
    *param_1 = (int)puVar3;
    uVar2 = (uint)(*param_1 != 0);
  }
  else {
    uVar2 = 1;
    if (iVar4 == 1) {
      if (param_2 == (char *)0x0) {
        *param_1 = -1;
        return 1;
      }
      iVar4 = *(int *)(param_2 + 0x14);
    }
    else {
      if (iVar4 == 5) {
        *param_1 = 1;
        return 1;
      }
      if (iVar4 != 6) {
        puVar3 = (undefined4 *)FUN_0076d0c4(iVar4);
        goto LAB_00768148;
      }
      iVar4 = FUN_0076bf50(0);
    }
    *param_1 = iVar4;
  }
  return uVar2;
}

