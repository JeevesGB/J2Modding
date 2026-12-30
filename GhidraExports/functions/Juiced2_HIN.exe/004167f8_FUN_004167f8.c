// FUN_004167f8 at 004167f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004167f8(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined *puVar6;
  int *piVar7;
  float fVar8;
  int iStack_5c;
  float *local_58;
  int *local_54;
  int local_50;
  undefined *local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (*(int *)(param_1 + 0x48) != param_2) {
    puVar6 = &DAT_007a1740 + param_2 * 0x2ac;
    piVar7 = (int *)(param_1 + 0xc);
    local_58 = (float *)(*(int *)(param_1 + 0x48) * 0x2ac + 0x7a186c);
    pfVar5 = (float *)(&DAT_007a1854 + param_2 * 0x2ac);
    local_50 = 5;
    local_4c = puVar6;
    do {
      piVar3 = (int *)*piVar7;
      local_54 = piVar7;
      if (((uint)pfVar5[0xf] & 1) == 0) {
        if (((uint)local_58[9] & 2) == 0) {
          fVar8 = pfVar5[9];
          fVar1 = 0.0;
          fStack_18 = pfVar5[-1] * 0.0009765625;
          fStack_14 = *pfVar5 * 0.0013020834;
          fStack_10 = pfVar5[-3] * 0.0009765625;
          fStack_c = pfVar5[-2] * 0.0013020834;
          pfVar2 = &fStack_18;
          pfVar4 = &fStack_10;
          goto LAB_004169d5;
        }
        fStack_28 = local_58[1] * 0.0009765625;
        fStack_24 = local_58[2] * 0.0013020834;
        fStack_20 = local_58[-1] * 0.0009765625;
        fStack_1c = *local_58 * 0.0013020834;
        (**(code **)(*piVar3 + 8))(&fStack_20,&fStack_28,local_58[6],local_58[5]);
      }
      else {
        local_48 = pfVar5[3] * 0.0009765625;
        local_44 = pfVar5[4] * 0.0013020834;
        local_40 = pfVar5[1] * 0.0009765625;
        local_3c = pfVar5[2] * 0.0013020834;
        (**(code **)(*piVar3 + 8))(&local_40,&local_48,0,0);
        fVar8 = pfVar5[9];
        piVar3 = (int *)*piVar7;
        fStack_38 = pfVar5[-1] * 0.0009765625;
        fStack_34 = *pfVar5 * 0.0013020834;
        fStack_30 = pfVar5[-3] * 0.0009765625;
        fVar1 = pfVar5[10];
        fStack_2c = pfVar5[-2] * 0.0013020834;
        pfVar2 = &fStack_38;
        pfVar4 = &fStack_30;
LAB_004169d5:
        (**(code **)(*piVar3 + 8))(pfVar4,pfVar2,fVar1,fVar8);
        fVar8 = (float)(int)pfVar5[0xe];
        FUN_005efc50((uint)fVar8,fVar8,fVar8,fVar8);
      }
      if (0.0 < pfVar5[0xd]) {
        _DAT_00789ac8 = pfVar5[0xd];
      }
      if (*(int *)(*piVar7 + 0xf4) != 0) {
        FUN_005b06e0(*(void **)(*(int *)(*piVar7 + 0xf4) + 0x24),_DAT_00789ac8);
      }
      iStack_5c = 0;
      if (pfVar5[0x11] != -NAN) {
        FUN_0040c639();
        puVar6 = local_4c;
        piVar7 = local_54;
      }
      FUN_005f0ee0(*piVar7,&iStack_5c);
      FUN_0040c61c(&iStack_5c);
      local_58 = local_58 + 0x15;
      piVar7 = piVar7 + 2;
      pfVar5 = pfVar5 + 0x15;
      local_50 = local_50 + -1;
    } while (local_50 != 0);
    if (*(int *)(puVar6 + 0x104) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) = 1;
    }
    *(int *)(param_1 + 0x48) = param_2;
  }
  return;
}

