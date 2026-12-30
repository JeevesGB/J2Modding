// FUN_00499a37 at 00499a37

void FUN_00499a37(void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *unaff_ESI;
  void *pvVar3;
  void *local_c;
  int local_8;
  
  pvVar1 = param_1;
  if (param_1 == (void *)0x0) {
    unaff_ESI[1] = *unaff_ESI;
  }
  else if ((void *)unaff_ESI[2] < param_1) {
    pvVar2 = (void *)FUN_00401086((int)param_1 << 4);
    pvVar3 = (void *)(unaff_ESI[1] - *unaff_ESI >> 4);
    if (*unaff_ESI != 0) {
      local_c = pvVar3;
      if (param_1 <= pvVar3) {
        local_c = param_1;
      }
      if (local_c != (void *)0x0) {
        local_8 = 0;
        param_1 = pvVar2;
        do {
          if (param_1 != (void *)0x0) {
            FUN_00418688(param_1,(undefined4 *)(*unaff_ESI + local_8));
          }
          local_8 = local_8 + 0x10;
          param_1 = (void *)((int)param_1 + 0x10);
          local_c = (void *)((int)local_c - 1);
        } while (local_c != (void *)0x0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)pvVar2;
    unaff_ESI[1] = (int)((int)pvVar3 * 0x10 + (int)pvVar2);
    unaff_ESI[2] = (int)pvVar1;
  }
  else if (param_1 < (void *)(unaff_ESI[1] - *unaff_ESI >> 4)) {
    unaff_ESI[1] = (int)param_1 * 0x10 + *unaff_ESI;
  }
  return;
}

