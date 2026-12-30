// FUN_004f0d1a at 004f0d1a

int * FUN_004f0d1a(uint param_1,short *param_2,int *param_3)

{
  short sVar1;
  void *pvVar2;
  wint_t wVar3;
  wint_t wVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  int *local_8;
  
  pvVar2 = ProcessEnvironmentBlock;
  local_8 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    param_3 = *(int **)(*(int *)((int)ProcessEnvironmentBlock + 0xc) + 0xc);
  }
  if (param_3 != (int *)(*(int *)((int)ProcessEnvironmentBlock + 0xc) + 0xc)) {
    do {
      local_8 = param_3;
      if ((param_1 == 0) ||
         (((uint)local_8[6] <= param_1 && (param_1 < (uint)(local_8[8] + local_8[6]))))) {
        param_3 = local_8;
        if (param_2 == (short *)0x0) break;
        psVar5 = param_2;
        do {
          sVar1 = *psVar5;
          psVar5 = psVar5 + 1;
        } while (sVar1 != 0);
        uVar6 = (int)psVar5 - (int)(param_2 + 1) >> 1;
        if (uVar6 == *(ushort *)(local_8 + 0xb) >> 1) {
          uVar7 = 0;
          if (uVar6 != 0) {
            do {
              wVar3 = towupper(param_2[uVar7]);
              wVar4 = towupper(*(wint_t *)(local_8[0xc] + uVar7 * 2));
              if (wVar3 != wVar4) break;
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar6);
          }
          if (uVar7 == uVar6) break;
        }
      }
      param_3 = (int *)*local_8;
    } while (param_3 != (int *)(*(int *)((int)pvVar2 + 0xc) + 0xc));
  }
  if (param_3 == (int *)(*(int *)((int)pvVar2 + 0xc) + 0xc)) {
    local_8 = (int *)0x0;
  }
  return local_8;
}

