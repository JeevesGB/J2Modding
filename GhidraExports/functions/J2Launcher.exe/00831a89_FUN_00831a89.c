// FUN_00831a89 at 00831a89

void FUN_00831a89(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 != (char *)0x0)) {
    puVar5 = (undefined4 *)param_1[8];
    for (iVar4 = param_1[7]; 0 < iVar4; iVar4 = iVar4 + -1) {
      iVar1 = _strcmp((char *)*puVar5,param_2);
      if (iVar1 == 0) {
        _free((void *)puVar5[1]);
        if (param_3 != 0) {
          uVar3 = FUN_00831e80(param_3);
          puVar5[1] = uVar3;
          return;
        }
        puVar5[1] = 0;
        return;
      }
      puVar5 = puVar5 + 2;
    }
    if (param_1[7] == 0) {
      pvVar2 = _malloc(8);
    }
    else {
      pvVar2 = (void *)FUN_005db4ea(param_1[8],param_1[7] * 8 + 8);
    }
    if (pvVar2 != (void *)0x0) {
      param_1[8] = (int)pvVar2;
      puVar5 = (undefined4 *)((int)pvVar2 + param_1[7] * 8);
      uVar3 = FUN_00831e80(param_2);
      *puVar5 = uVar3;
      if (param_3 == 0) {
        puVar5[1] = 0;
      }
      else {
        uVar3 = FUN_00831e80(param_3);
        puVar5[1] = uVar3;
      }
      if ((void *)*puVar5 != (void *)0x0) {
        if ((puVar5[1] != 0) || (param_3 == 0)) {
          param_1[7] = param_1[7] + 1;
          return;
        }
        _free((void *)*puVar5);
      }
      if ((void *)puVar5[1] != (void *)0x0) {
        _free((void *)puVar5[1]);
      }
    }
    FUN_00831b87(s_Unable_to_allocate_memory_for_at_00c9633c,param_2,param_1[6]);
  }
  return;
}

