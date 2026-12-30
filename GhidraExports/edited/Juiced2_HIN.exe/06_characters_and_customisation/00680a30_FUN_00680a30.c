// FUN_00680a30 at 00680a30

uint * __fastcall
FUN_00680a30(undefined4 param_1,char *param_2,uint *param_3,int *param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int local_13c;
  int local_138;
  
  *param_3 = 1;
  param_3[1] = 0;
  puVar2 = param_3 + 0x22;
  param_3[0x23] = 0;
  *puVar2 = 0;
  param_3[0x24] = 0;
  cVar6 = *param_2;
  puVar1 = param_3 + 2;
  puVar3 = puVar1;
  if (cVar6 != '\0') {
    do {
      *(char *)puVar3 = cVar6;
      cVar6 = (param_2 + (1 - (int)puVar1))[(int)puVar3];
      puVar3 = (uint *)((int)puVar3 + 1);
    } while (cVar6 != '\0');
  }
  *(char *)puVar3 = '\0';
  if (param_4 != (int *)param_3[1]) {
    if (param_4 != (int *)0x0) {
      InterlockedIncrement(param_4 + 1);
    }
    uVar5 = param_3[1];
    param_3[1] = (uint)param_4;
    if (uVar5 != 0) {
      FUN_005a0220();
    }
  }
  local_138 = (param_4[7] - param_4[6]) / 0x130;
  FUN_00691e50();
  FUN_00691e00((int *)puVar2);
  if (0 < local_138) {
    local_13c = 0;
    do {
      puVar4 = (undefined4 *)FUN_0067daa0((undefined4 *)(local_13c + param_4[6]));
      uVar5 = param_3[0x24];
      if (param_3[0x23] == uVar5 * 0x130 + *puVar2) {
        uVar7 = (uVar5 * 3 >> 1) + 1;
        if (uVar5 == 0) {
          uVar7 = 1;
        }
        FUN_00692f90(uVar7);
      }
      uVar5 = param_3[0x23];
      param_3[0x23] = uVar5 + 0x130;
      if (uVar5 != 0) {
        FUN_0067daa0(puVar4);
      }
      FUN_0067d940();
      local_13c = local_13c + 0x130;
      local_138 = local_138 + -1;
    } while (local_138 != 0);
  }
  *param_3 = (uint)(param_5 == 0);
  if (param_4 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*param_4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_3;
}

