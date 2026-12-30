// FUN_005cdc30 at 005cdc30

void FUN_005cdc30(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  uint *puVar3;
  float unaff_EBX;
  float *unaff_ESI;
  float unaff_EDI;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  float *pfStack_34;
  undefined4 uStack_30;
  float *pfStack_2c;
  float fStack_28;
  float fStack_1c;
  float local_18;
  float afStack_14 [2];
  undefined1 auStack_c [12];
  
  unaff_ESI[9] = 0.0;
  unaff_ESI[8] = 0.0;
  unaff_ESI[10] = 0.0;
  unaff_ESI[0xd] = 0.0;
  unaff_ESI[0xc] = 0.0;
  unaff_ESI[0xe] = 0.0;
  unaff_ESI[0x10] = 1.12104e-44;
  unaff_ESI[0x12] = 0.0;
  unaff_ESI[0x11] = 0.0;
  unaff_ESI[0x13] = 0.0;
  unaff_ESI[0x16] = 0.0;
  unaff_ESI[0x15] = 0.0;
  unaff_ESI[0x17] = 0.0;
  unaff_ESI[0x19] = 1.12104e-44;
  fStack_28 = 1.68156e-44;
  pfStack_2c = &local_18;
  uStack_30 = 0x5cdc7a;
  (**(code **)(*(int *)*param_1 + 0x14))();
  uStack_30 = 0xc;
  pfStack_34 = afStack_14;
  uStack_38 = 0x5cdc8a;
  (**(code **)(*(int *)*param_1 + 0x14))();
  *unaff_ESI = fStack_28;
  unaff_ESI[1] = unaff_EDI;
  unaff_ESI[2] = unaff_EBX;
  unaff_ESI[4] = fStack_1c;
  unaff_ESI[5] = local_18;
  unaff_ESI[6] = afStack_14[0];
  if ((((*unaff_ESI == 3.4028235e+38) && (unaff_ESI[1] == 3.4028235e+38)) &&
      (unaff_ESI[2] == 3.4028235e+38)) &&
     (((unaff_ESI[4] == -3.4028235e+38 && (unaff_ESI[5] == -3.4028235e+38)) &&
      (unaff_ESI[6] == -3.4028235e+38)))) {
    unaff_ESI[2] = 0.0;
    unaff_ESI[1] = 0.0;
    *unaff_ESI = 0.0;
    unaff_ESI[6] = 0.0;
    unaff_ESI[5] = 0.0;
    unaff_ESI[4] = 0.0;
  }
  uStack_38 = 4;
  puStack_3c = auStack_c;
  (**(code **)(*(int *)*param_1 + 0x14))();
  if (afStack_14[0] != 0.0) {
    piVar1 = FUN_00571db0();
    fVar2 = (float)FUN_0056e300(afStack_14[0],0x10,0,0,piVar1);
    unaff_ESI[0x1b] = fVar2;
    (**(code **)(*(int *)*param_1 + 0x14))(fVar2,afStack_14[0]);
    puStack_3c = (undefined1 *)unaff_ESI[0x1b];
    puVar3 = FUN_005cee30((int *)&puStack_3c);
    unaff_ESI[0x1a] = (float)puVar3;
    return;
  }
  unaff_ESI[0x1a] = 0.0;
  return;
}

